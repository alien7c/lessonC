/*
    File: perulangan/looping.c

    Materi: Perulangan (looping) dalam bahasa C
    Untuk: Pemula

    Perulangan menjalankan blok kode berkali-kali selama kondisi
    tertentu terpenuhi.

    ------------------------------------------------------------
    1. for
    ------------------------------------------------------------

    Bentuk umum:

        for (inisialisasi; kondisi; perubahan) {
            pernyataan;
        }

    Contoh:

        for (i = 1; i <= 5; i++) {
            printf("%d\n", i);
        }

    Urutannya:
    1. Inisialisasi dijalankan sekali, sebelum perulangan dimulai.
    2. Kondisi diperiksa.
    3. Jika kondisi benar, isi perulangan dijalankan.
    4. Bagian perubahan dijalankan.
    5. Kondisi diperiksa lagi.

    for sering cocok jika jumlah pengulangan sudah diketahui.


    ------------------------------------------------------------
    2. while
    ------------------------------------------------------------

    Bentuk umum:

        while (kondisi) {
            pernyataan;
        }

    Kondisi diperiksa sebelum isi perulangan dijalankan. Jika
    kondisinya salah sejak awal, isi while tidak dijalankan sama
    sekali.

    Pastikan ada perubahan yang pada akhirnya membuat kondisi
    menjadi salah. Jika tidak, perulangan dapat berjalan tanpa henti.


    ------------------------------------------------------------
    3. do-while
    ------------------------------------------------------------

    Bentuk umum:

        do {
            pernyataan;
        } while (kondisi);

    Isi do-while dijalankan dahulu, baru kondisinya diperiksa.
    Karena itu, isi do-while selalu dijalankan setidaknya satu kali.

    Perhatikan tanda titik koma setelah while (kondisi).


    ------------------------------------------------------------
    4. break dan continue
    ------------------------------------------------------------

    break:
        Keluar langsung dari perulangan yang sedang dijalankan.

    continue:
        Melewati sisa isi perulangan untuk putaran saat ini,
        lalu melanjutkan ke putaran berikutnya.


    ------------------------------------------------------------
    5. Perulangan bersarang
    ------------------------------------------------------------

    Perulangan dapat berada di dalam perulangan lain. Perulangan
    di dalam disebut perulangan bersarang (nested loop).

    Contohnya, perulangan luar mengatur baris dan perulangan dalam
    mengatur kolom.


    ------------------------------------------------------------
    MENJALANKAN PROGRAM
    ------------------------------------------------------------

    Dari folder yang berisi folder perulangan, gunakan GCC:

        gcc perulangan/looping.c -o looping
        ./looping

    Di Windows, jalankan hasil kompilasi dengan:

        looping.exe
*/

#include <stdio.h>

int main(void)
{
    int i;
    int j;
    int jumlah;

    printf("=== Perulangan for ===\n");

    /*
        Cetak angka 1 sampai 5.

        i = 1  : nilai awal
        i <= 5 : perulangan berjalan selama kondisi ini benar
        i++    : i bertambah satu setiap putaran
    */
    for (i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    printf("\n=== Perulangan while ===\n");

    /*
        Hitung mundur dari 3 sampai 1.
        i-- mengurangi nilai i satu per satu.
    */
    i = 3;

    while (i >= 1) {
        printf("%d ", i);
        i--;
    }
    printf("\n");

    printf("\n=== Perulangan do-while ===\n");

    /*
        Isi do dijalankan sebelum kondisi diperiksa.
        Contoh ini mencetak angka 1 sampai 3.
    */
    i = 1;

    do {
        printf("%d ", i);
        i++;
    } while (i <= 3);

    printf("\n");

    printf("\n=== Menghitung jumlah dengan for ===\n");

    /*
        Jumlahkan angka 1 sampai 5.

        Setiap putaran, nilai i ditambahkan ke jumlah.
        jumlah += i sama artinya dengan jumlah = jumlah + i.
    */
    jumlah = 0;

    for (i = 1; i <= 5; i++) {
        jumlah += i;
    }

    printf("Jumlah 1 sampai 5 adalah %d\n", jumlah);

    printf("\n=== Contoh continue dan break ===\n");

    /*
        continue melewati angka 3.
        break menghentikan perulangan saat i mencapai 5.

        Angka yang dicetak: 1 2 4
    */
    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue;
        }

        if (i == 5) {
            break;
        }

        printf("%d ", i);
    }
    printf("\n");

    printf("\n=== Contoh perulangan bersarang ===\n");

    /*
        Perulangan luar mengatur baris.
        Perulangan dalam mengatur kolom.

        Hasilnya adalah susunan angka 1 sampai 3 dalam tiga baris.
    */
    for (i = 1; i <= 3; i++) {
        for (j = 1; j <= 3; j++) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}

