/*
    File: conditional_statements.c

    Materi: Percabangan dalam bahasa C
    Untuk: Pemula

    Percabangan membuat program memilih tindakan berdasarkan kondisi.

    ------------------------------------------------------------
    1. if
    ------------------------------------------------------------

    Kode di dalam if dijalankan jika kondisi bernilai benar.

        if (umur >= 18) {
            printf("Dewasa\n");
        }

    Angka 0 dianggap salah (false), sedangkan nilai selain 0
    dianggap benar (true). Hasil perbandingan seperti umur >= 18
    menghasilkan 1 (benar) atau 0 (salah).


    ------------------------------------------------------------
    2. if - else
    ------------------------------------------------------------

    if menjalankan satu pilihan jika kondisi benar.
    else menjalankan pilihan lain jika kondisi salah.

        if (nilai >= 60) {
            printf("Lulus\n");
        } else {
            printf("Belum lulus\n");
        }


    ------------------------------------------------------------
    3. if - else if - else
    ------------------------------------------------------------

    Gunakan else if untuk memeriksa beberapa kondisi secara berurutan.
    C menjalankan isi blok pertama yang kondisinya benar, lalu
    melewati bagian kondisi berikutnya.

        if (nilai >= 90) {
            ...
        } else if (nilai >= 80) {
            ...
        } else {
            ...
        }

    Urutan kondisi penting. Periksa rentang tertinggi terlebih dahulu.


    ------------------------------------------------------------
    4. Kondisi gabungan
    ------------------------------------------------------------

    && berarti DAN: kedua kondisi harus benar.
    || berarti ATAU: setidaknya satu kondisi harus benar.
    !  berarti BUKAN: membalik kondisi.

        if (nilai >= 60 && hadir == 1) {
            ...
        }

    Gunakan tanda kurung bila membantu memperjelas kondisi.


    ------------------------------------------------------------
    5. if bersarang
    ------------------------------------------------------------

    if dapat berada di dalam if lain. Ini disebut nested if
    atau if bersarang. Gunakan jika keputusan kedua hanya perlu
    diperiksa setelah keputusan pertama terpenuhi.

        if (nilai >= 60) {
            if (hadir == 1) {
                ...
            }
        }


    ------------------------------------------------------------
    6. switch
    ------------------------------------------------------------

    switch cocok untuk memilih satu dari beberapa nilai tetap,
    misalnya pilihan menu.

    Setiap case biasanya diakhiri break. Tanpa break, program dapat
    lanjut menjalankan case berikutnya.

    default dijalankan jika tidak ada case yang cocok.

    switch dapat digunakan dengan nilai bilangan bulat, termasuk
    char, tetapi tidak digunakan untuk membandingkan string.


    ------------------------------------------------------------
    MENJALANKAN PROGRAM
    ------------------------------------------------------------

    Dengan GCC:

        gcc percabangan.c -o percabangan
        ./percabangan
*/

#include <stdio.h>

int main(void)
{
    int nilai;
    int hadir;
    int pilihan;

    printf("=== Contoh percabangan ===\n\n");

    /*
        Input nilai dan periksa apakah masukan berhasil dibaca.
    */
    printf("Masukkan nilai (0 sampai 100): ");
    if (scanf("%d", &nilai) != 1) {
        printf("Masukan harus berupa angka.\n");
        return 1;
    }

    /*
        Validasi rentang nilai. Jika nilainya di luar rentang,
        program berhenti sebelum mengolah nilai tersebut.
    */
    if (nilai < 0 || nilai > 100) {
        printf("Nilai harus berada di antara 0 dan 100.\n");
        return 1;
    }

    /*
        Contoh if - else if - else.

        Periksa nilai tertinggi dahulu agar nilai tinggi tidak
        lebih dulu cocok dengan rentang yang lebih rendah.
    */
    printf("\nHasil berdasarkan nilai:\n");

    if (nilai >= 90) {
        printf("Predikat: A\n");
    } else if (nilai >= 80) {
        printf("Predikat: B\n");
    } else if (nilai >= 70) {
        printf("Predikat: C\n");
    } else if (nilai >= 60) {
        printf("Predikat: D\n");
    } else {
        printf("Predikat: E\n");
    }

    /*
        Contoh kondisi gabungan menggunakan &&.
        Nilai minimal 60 DAN kehadiran harus bernilai 1.
    */
    printf("\nApakah siswa hadir? (1 = ya, 0 = tidak): ");
    if (scanf("%d", &hadir) != 1) {
        printf("Masukan kehadiran tidak valid.\n");
        return 1;
    }

    /*
        Contoh if bersarang:
        - Periksa dulu apakah nilai cukup.
        - Jika cukup, baru periksa kehadiran.
    */
    printf("Keputusan akhir: ");

    if (nilai >= 60) {
        if (hadir == 1) {
            printf("memenuhi syarat lulus.\n");
        } else {
            printf("nilai cukup, tetapi data kehadiran menunjukkan tidak hadir.\n");
        }
    } else {
        printf("nilai belum mencapai batas lulus.\n");
    }

    /*
        Contoh switch untuk memilih menu.
    */
    printf("\nMenu:\n");
    printf("1. Tampilkan pesan belajar\n");
    printf("2. Tampilkan pesan istirahat\n");
    printf("3. Tampilkan pesan selesai\n");
    printf("Pilih menu (1-3): ");

    if (scanf("%d", &pilihan) != 1) {
        printf("Masukan pilihan tidak valid.\n");
        return 1;
    }

    switch (pilihan) {
        case 1:
            printf("Tetap semangat belajar!\n");
            break;

        case 2:
            printf("Beristirahatlah sejenak.\n");
            break;

        case 3:
            printf("Program selesai. Sampai jumpa!\n");
            break;

        default:
            printf("Pilihan tidak tersedia. Masukkan angka 1, 2, atau 3.\n");
            break;
    }

    return 0;
}

