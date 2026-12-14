#include <stdio.h>
#include <string.h>
#include "nilai.h"

// Menggunakan Operator Ternary (?:) untuk menentukan status lulus/remedial
void cek_kelulusan(Peserta *daftar, int n) {
    // i digunakan sebagai indeks array peserta
    int i;

    // Perulangan memeriksa status kelulusan untuk setiap peserta
    for (i = 0; i < n; i++) {
        // Jika nilai lebih besar atau sama dengan 70, status LULUS
        // Jika nilai kurang dari 70, status REMEDIAL
        strcpy(daftar[i].status, (daftar[i].nilai >= BATAS_LULUS) ? "LULUS" : "REMEDIAL");
    }
}

// Menampilkan seluruh isi array struct
void tampilkan_nilai(Peserta *daftar, int n) {
    // i digunakan sebagai indeks saat menampilkan data
    int i;

    // Membuat garis batas dan judul tabel
    printf("\n============================================================\n");
    printf("ID\tNama Mahasiswa\t\t\tNilai\tStatus\n");
    printf("============================================================\n");

    // Perulangan untuk menampilkan semua data peserta satu per satu
    for (i = 0; i < n; i++) {
        printf("%s\t%-28s\t%d\t%s\n",
               daftar[i].id,
               daftar[i].nama,
               daftar[i].nilai,
               daftar[i].status);
    }

    // Garis penutup tabel
    printf("============================================================\n");
}

// Algoritma Bubble Sort (Ascending: nilai terendah ke tertinggi)
void bubble_sort_nilai(Peserta *daftar, int n) {
    // i dan j adalah indeks perulangan, sedangkan temp untuk menukar struct
    int i, j;
    Peserta temp;

    // Mengulangi proses pengurutan sebanyak n-1 kali
    for (i = 0; i < n - 1; i++) {
        // Membandingkan dua data peserta yang berdekatan
        for (j = 0; j < n - 1 - i; j++) {
            // Jika nilai sekarang lebih besar, tukar posisinya
            if (daftar[j].nilai > daftar[j + 1].nilai) {
                // Menyimpan data sementara sebelum pertukaran dilakukan
                temp = daftar[j];
                daftar[j] = daftar[j + 1];
                daftar[j + 1] = temp;
            }
        }
    }

    // Memberi tahu pengguna bahwa pengurutan sudah selesai
    printf("\nDaftar nilai berhasil diurutkan dari terendah ke tertinggi!\n");
}

// Algoritma Linear Search berdasarkan ID peserta
void linear_search_id(Peserta *daftar, int n, char cari_id[]) {
    // i = indeks, comp = hasil pembanding, flag = penanda data ditemukan
    int i, comp, flag;
    flag = 0;

    // Periksa satu per satu seluruh data peserta
    for (i = 0; i < n; i++) {
        // strcmp membandingkan ID yang dicari dengan ID pada array
        // Jika nilainya 0, berarti kedua ID sama
        comp = strcmp(cari_id, daftar[i].id);
        if (comp == 0) {
            // i + 1 digunakan agar urutan ditampilkan mulai dari angka 1
            printf("\nData ditemukan pada urutan ke-%d:\n", i + 1);
            printf("ID Peserta : %s\n", daftar[i].id);
            printf("Nama       : %s\n", daftar[i].nama);
            printf("Nilai      : %d\n", daftar[i].nilai);
            printf("Status     : %s\n", daftar[i].status);

            // Menandai bahwa paling sedikit satu data berhasil ditemukan
            flag = flag + 1;
        }
    }

    // Jika flag tetap 0, tidak ada peserta dengan ID yang dicari
    if (flag == 0) {
        printf("\nPeserta dengan ID '%s' tidak ditemukan.\n", cari_id);
    }
}
