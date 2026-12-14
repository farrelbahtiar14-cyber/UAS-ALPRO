#ifndef NILAI_H
#define NILAI_H

// Preprocessor macro konstanta batas lulus
#define BATAS_LULUS 70

// Struct untuk menyimpan data nilai praktikum
typedef struct {
    // Nomor identitas peserta
    char id[10];
    // Nama mahasiswa; nama menggunakan _ sebagai pengganti spasi pada file
    char nama[50];
    // Nilai praktikum peserta
    int nilai;
    // Status kelulusan, berisi LULUS atau REMEDIAL
    char status[20];
} Peserta;

// Deklarasi fungsi untuk menentukan status kelulusan
void cek_kelulusan(Peserta *daftar, int n);

// Deklarasi fungsi untuk menampilkan seluruh data peserta
void tampilkan_nilai(Peserta *daftar, int n);

// Deklarasi fungsi untuk mengurutkan nilai dengan Bubble Sort
void bubble_sort_nilai(Peserta *daftar, int n);

// Deklarasi fungsi untuk mencari peserta berdasarkan ID
void linear_search_id(Peserta *daftar, int n, char cari_id[]);

#endif
