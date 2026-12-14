#include <stdio.h>
#include <stdlib.h>
#include "nilai.h"

int main() {
    // i = indeks perulangan, n = jumlah peserta, pilihan = pilihan menu
    int i, n, pilihan;

    // Menyimpan ID peserta yang akan dicari pada menu pencarian
    char cari_id[10];

    // Pointer untuk menyimpan alamat array peserta yang dialokasikan secara dinamis
    Peserta *ptr_peserta = NULL;

    // Pointer untuk mengakses file data_nilai.txt
    FILE *file;

    // Membuka dan membaca file data_nilai.txt
    file = fopen("./data_nilai.txt", "r");

    // Jika file gagal dibuka, tampilkan pesan error dan hentikan program
    if (file == NULL) {
        printf("File data_nilai.txt tidak ditemukan!\n");
        return 1;
    }

    // Membaca baris pertama untuk mengetahui jumlah data peserta
    fscanf(file, "%d", &n);

    // Mengalokasikan memori sebanyak n struct Peserta
    // calloc() juga mengisi seluruh memori yang dialokasikan dengan nilai nol
    ptr_peserta = (Peserta*) calloc(n, sizeof(Peserta));

    // Memeriksa apakah alokasi memori berhasil
    if (ptr_peserta == NULL) {
        printf("Alokasi memori gagal!\n");
        fclose(file);
        return 1;
    }

    // Perulangan untuk membaca data ID, nama, dan nilai setiap peserta
    for (i = 0; i < n; i++) {
        fscanf(file, "%s", ptr_peserta[i].id);
        fscanf(file, "%s", ptr_peserta[i].nama);
        fscanf(file, "%d", &ptr_peserta[i].nilai);
    }

    // Tutup file setelah seluruh data selesai dibaca
    fclose(file);

    // Memanggil fungsi untuk mengisi status kelulusan setiap peserta
    // Fungsi ini menggunakan operator ternary (?:)
    cek_kelulusan(ptr_peserta, n);

    // Perulangan do-while menampilkan menu selama pilihan bukan 4
    do {
        printf("\n=== REKAPITULASI NILAI & KELULUSAN PRAKTIKUM ===\n");
        printf("1. Tampilkan Daftar Nilai\n");
        printf("2. Urutkan Nilai Terendah ke Tertinggi (Bubble Sort)\n");
        printf("3. Cari Mahasiswa Berdasarkan ID (Linear Search)\n");
        printf("4. Keluar\n");
        printf("Pilih menu (1-4): ");

        // Membaca nomor pilihan yang dimasukkan pengguna
        scanf("%d", &pilihan);

        // Pilihan 1: menampilkan seluruh data peserta
        if (pilihan == 1) {
            tampilkan_nilai(ptr_peserta, n);

        // Pilihan 2: mengurutkan nilai lalu menampilkan hasilnya
        } else if (pilihan == 2) {
            bubble_sort_nilai(ptr_peserta, n);
            tampilkan_nilai(ptr_peserta, n);

        // Pilihan 3: membaca ID peserta lalu mencari datanya
        } else if (pilihan == 3) {
            printf("Masukkan ID Peserta yang dicari (contoh: P03): ");
            scanf("%s", cari_id);
            linear_search_id(ptr_peserta, n, cari_id);

        // Pilihan 4: keluar dari perulangan dan mengakhiri program
        } else if (pilihan == 4) {
            printf("Program selesai.\n");

        // Menangani angka lain yang tidak ada pada pilihan menu
        } else {
            printf("Pilihan tidak valid!\n");
        }

    // Menu berulang sampai pengguna memilih 4
    } while (pilihan != 4);

    // Membebaskan memori yang dialokasikan untuk array peserta
    free(ptr_peserta);
    return 0;
}
