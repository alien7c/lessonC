/*
    File: file_management.c

    Materi: Pengelolaan file dasar dalam bahasa C
    Untuk: Pemula

    ------------------------------------------------------------
    1. MEMBUKA FILE DENGAN fopen
    ------------------------------------------------------------

    fopen menerima nama file dan mode, lalu mengembalikan pointer
    bertipe FILE *.

        FILE *file;
        file = fopen("catatan.txt", "w");

    Mode yang umum:
        "r"  membaca file yang sudah ada
        "w"  menulis; membuat file atau menghapus isi lama
        "a"  menambahkan teks di akhir file; membuat file jika
             belum ada

    Mode lain:
        "r+" membaca dan menulis file yang sudah ada
        "w+" membaca dan menulis; isi lama dihapus
        "a+" membaca dan menambahkan tulisan di akhir file

    Jika file tidak dapat dibuka, fopen mengembalikan NULL.
    Karena itu, periksa hasil fopen sebelum memakai file.


    ------------------------------------------------------------
    2. MENULIS DAN MEMBACA FILE
    ------------------------------------------------------------

    fprintf menulis teks terformat ke file:

        fprintf(file, "Umur: %d\n", umur);

    fgets membaca satu baris teks dari file ke dalam array karakter.
    Pola yang umum:

        while (fgets(baris, sizeof baris, file) != NULL) {
            ...
        }

    Pola ini membaca baris sampai tidak ada lagi data yang dapat
    dibaca. Jangan mengandalkan pola while (!feof(file)) untuk
    membaca file; periksa hasil fgets atau fungsi baca lainnya.


    ------------------------------------------------------------
    3. MENUTUP FILE
    ------------------------------------------------------------

    Setelah selesai memakai file, tutup dengan fclose:

        fclose(file);

    Menutup file memastikan sumber daya dilepas dan tulisan yang
    masih tertahan dikirim ke file.


    ------------------------------------------------------------
    CATATAN PENTING
    ------------------------------------------------------------

    Contoh ini membuka catatan.txt dengan mode "w". Jika file itu
    sudah ada, isi sebelumnya akan dihapus dan diganti.

    File dibuat atau dicari di folder kerja program saat dijalankan.
    Folder kerja belum tentu sama dengan folder tempat file .c
    disimpan.


    ------------------------------------------------------------
    MENJALANKAN PROGRAM
    ------------------------------------------------------------

    Dengan GCC:

        gcc file_management.c -o file_management
        ./file_management

    Setelah dijalankan, periksa file catatan.txt di folder kerja.
*/

#include <stdio.h>

int main(void)
{
    FILE *file;
    char baris[100];

    /*
        Mode "w" membuat file baru atau menghapus isi lama
        jika file dengan nama yang sama sudah ada.
    */
    file = fopen("catatan.txt", "w");

    if (file == NULL) {
        perror("Tidak dapat membuka catatan.txt untuk ditulis");
        return 1;
    }

    /*
        fprintf menulis teks ke file.
        \n membuat baris baru.
    */
    if (fprintf(file, "Belajar pengelolaan file dalam bahasa C.\n") < 0) {
        perror("Gagal menulis ke file");
        fclose(file);
        return 1;
    }

    if (fprintf(file, "Fungsi fopen digunakan untuk membuka file.\n") < 0) {
        perror("Gagal menulis ke file");
        fclose(file);
        return 1;
    }

    if (fprintf(file, "Jangan lupa menutup file dengan fclose.\n") < 0) {
        perror("Gagal menulis ke file");
        fclose(file);
        return 1;
    }

    /*
        Tutup file setelah selesai menulis.
    */
    if (fclose(file) != 0) {
        perror("Gagal menutup file setelah menulis");
        return 1;
    }

    printf("Teks berhasil ditulis ke catatan.txt.\n\n");
    printf("Isi file:\n");

    /*
        Buka kembali file dengan mode "r" untuk membaca.
    */
    file = fopen("catatan.txt", "r");

    if (file == NULL) {
        perror("Tidak dapat membuka catatan.txt untuk dibaca");
        return 1;
    }

    /*
        fgets membaca paling banyak sizeof baris - 1 karakter
        setiap kali dipanggil. Perulangan membaca sampai akhir file.
    */
    while (fgets(baris, sizeof baris, file) != NULL) {
        printf("%s", baris);
    }

    /*
        ferror memeriksa apakah perulangan berhenti karena
        kesalahan baca, bukan karena sudah mencapai akhir file.
    */
    if (ferror(file)) {
        perror("Terjadi kesalahan saat membaca file");
        fclose(file);
        return 1;
    }

    if (fclose(file) != 0) {
        perror("Gagal menutup file setelah membaca");
        return 1;
    }

    return 0;
}

