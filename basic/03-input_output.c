/*
    File: input_output.c

    Materi: Input dan output dalam bahasa C
    Untuk: Pemula

    ------------------------------------------------------------
    1. OUTPUT DENGAN printf
    ------------------------------------------------------------

    printf digunakan untuk menampilkan teks atau nilai ke layar.

        printf("Halo!\n");

    \n berarti pindah ke baris baru.

    Untuk menampilkan nilai variabel, gunakan penanda format yang
    sesuai dengan tipe datanya:

        %d   int
        %f   float atau double saat ditampilkan dengan printf
        %c   char
        %s   string (teks)

    Contoh:

        int umur = 20;
        printf("Umur: %d\n", umur);


    ------------------------------------------------------------
    2. INPUT DENGAN scanf
    ------------------------------------------------------------

    scanf digunakan untuk membaca masukan.

        int umur;
        scanf("%d", &umur);

    Tanda & berarti "alamat dari variabel". scanf memerlukan alamat
    agar dapat menyimpan masukan ke dalam variabel.

    Untuk tipe data umum, gunakan:

        %d   membaca int
        %f   membaca float
        %lf  membaca double
        %c   membaca char
        %s   membaca satu kata ke array karakter

    Perhatikan bahwa scanf("%lf", &nilai) digunakan untuk membaca
    double. Namun saat menampilkan nilai double dengan printf,
    gunakan %f.


    ------------------------------------------------------------
    3. PENGECUALIAN PENTING UNTUK STRING
    ------------------------------------------------------------

    Untuk array karakter, tulis nama array tanpa tanda &:

        char nama[50];
        scanf("%49s", nama);

    scanf dengan %s berhenti saat menemukan spasi. Jadi, masukan
    "Alya Putri" hanya terbaca sebagai "Alya".

    Angka 49 membatasi banyaknya karakter yang dibaca agar tidak
    melebihi ruang array nama[50]. Satu ruang tambahan diperlukan
    untuk karakter penutup string, yaitu '\0'.


    ------------------------------------------------------------
    4. MEMERIKSA HASIL scanf
    ------------------------------------------------------------

    scanf mengembalikan jumlah nilai yang berhasil dibaca.

    Contoh:

        if (scanf("%d", &umur) != 1) {
            printf("Masukan tidak valid.\n");
            return 1;
        }

    Pemeriksaan ini membantu program mengetahui jika pengguna
    memasukkan data yang tidak sesuai, misalnya huruf saat program
    mengharapkan angka.


    ------------------------------------------------------------
    5. MENJALANKAN PROGRAM
    ------------------------------------------------------------

    Dengan GCC:

        gcc input_output.c -o input_output
        ./input_output

    Program akan meminta nama, umur, tinggi, dan huruf favorit.
*/

#include <stdio.h>

int main(void)
{
    char nama[50];
    int umur;
    double tinggi;
    char huruf_favorit;

    printf("=== Contoh input dan output ===\n\n");

    /*
        %49s membatasi masukan supaya tidak melebihi kapasitas
        array nama. Nama yang dimasukkan di sini hanya boleh satu
        kata karena %s berhenti pada spasi.
    */
    printf("Masukkan nama (satu kata): ");
    if (scanf("%49s", nama) != 1) {
        printf("Masukan nama tidak valid.\n");
        return 1;
    }

    printf("Masukkan umur: ");
    if (scanf("%d", &umur) != 1) {
        printf("Masukan umur harus berupa bilangan bulat.\n");
        return 1;
    }

    /*
        Untuk membaca double dengan scanf, gunakan %lf.
    */
    printf("Masukkan tinggi dalam meter (contoh: 1.65): ");
    if (scanf("%lf", &tinggi) != 1) {
        printf("Masukan tinggi tidak valid.\n");
        return 1;
    }

    /*
        Spasi sebelum %c membuat scanf melewati karakter kosong,
        seperti spasi atau tombol Enter yang tersisa dari input
        sebelumnya.
    */
    printf("Masukkan satu huruf favorit: ");
    if (scanf(" %c", &huruf_favorit) != 1) {
        printf("Masukan huruf tidak valid.\n");
        return 1;
    }

    printf("\n=== Data yang dimasukkan ===\n");
    printf("Nama          : %s\n", nama);
    printf("Umur          : %d tahun\n", umur);
    printf("Tinggi        : %.2f meter\n", tinggi);
    printf("Huruf favorit : %c\n", huruf_favorit);

    return 0;
}

