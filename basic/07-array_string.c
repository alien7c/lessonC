/*
    File: array_string.c

    Materi: Array dan string dalam bahasa C
    Untuk: Pemula

    ------------------------------------------------------------
    1. APA ITU ARRAY?
    ------------------------------------------------------------

    Array menyimpan beberapa nilai dengan tipe data yang sama
    di bawah satu nama variabel.

        int nilai[5];

    Artinya: buat array bernama nilai yang dapat menyimpan
    5 buah nilai bertipe int.

    Posisi dalam array disebut indeks. Indeks array C dimulai
    dari 0, bukan dari 1:

        nilai[0] adalah elemen pertama
        nilai[1] adalah elemen kedua
        nilai[4] adalah elemen kelima

    Jika array memiliki 5 elemen, indeks yang valid adalah 0 sampai 4.
    Mengakses indeks di luar rentang itu dapat menyebabkan hasil
    yang tidak dapat diandalkan.


    ------------------------------------------------------------
    2. MEMBERI NILAI PADA ARRAY
    ------------------------------------------------------------

    Nilai dapat diberikan saat array dibuat:

        int angka[3] = {10, 20, 30};

    Setelah array dibuat, setiap elemen dapat diakses dengan indeks:

        angka[0] = 10;

    Array sering diproses menggunakan perulangan.


    ------------------------------------------------------------
    3. APA ITU STRING DI C?
    ------------------------------------------------------------

    String adalah deretan karakter yang diakhiri karakter khusus
    '\0', yang disebut karakter null.

        char kata[] = "Halo";

    Isi array tersebut sebenarnya:
        'H', 'a', 'l', 'o', '\0'

    Karena ada karakter '\0' di akhir, ruang array harus cukup
    untuk semua karakter teks ditambah satu karakter penutup.

    Tanda petik tunggal untuk satu karakter: 'A'
    Tanda petik ganda untuk string: "A"


    ------------------------------------------------------------
    4. MEMBACA STRING DENGAN fgets
    ------------------------------------------------------------

    fgets dapat membaca teks yang mengandung spasi:

        fgets(nama, sizeof nama, stdin);

    Jika pengguna menekan Enter, fgets dapat menyimpan karakter
    baris baru '\n'. strcspn dapat digunakan untuk menemukan
    karakter tersebut lalu menggantinya dengan '\0'.

    Array nama[30] dapat menyimpan paling banyak 29 karakter teks
    dari fgets, karena satu tempat digunakan untuk '\0'.


    ------------------------------------------------------------
    5. FUNGSI STRING DASAR
    ------------------------------------------------------------

    Header <string.h> menyediakan fungsi untuk bekerja dengan string.

        strlen(teks)
            Menghitung jumlah karakter sebelum '\0'.

    Ingat: panjang string tidak menghitung karakter '\0'.


    ------------------------------------------------------------
    MENJALANKAN PROGRAM
    ------------------------------------------------------------

    Dengan GCC:

        gcc array_string.c -o array_string
        ./array_string
*/

#include <stdio.h>
#include <string.h>

int main(void)
{
    int nilai[5] = {80, 75, 90, 85, 70};
    int jumlah_elemen;
    int i;
    int total;
    double rata_rata;

    char nama[30];
    char sapaan[] = "Halo";

    /*
        Jumlah elemen array dapat dihitung dengan membagi ukuran
        seluruh array dengan ukuran satu elemennya.

        sizeof menghasilkan ukuran dalam byte.
    */
    jumlah_elemen = (int)(sizeof nilai / sizeof nilai[0]);

    printf("=== Array angka ===\n");

    /*
        Indeks dimulai dari 0.
        i < jumlah_elemen memastikan indeks terakhir tetap valid.
    */
    for (i = 0; i < jumlah_elemen; i++) {
        printf("nilai[%d] = %d\n", i, nilai[i]);
    }

    /*
        Menghitung total semua elemen array.
    */
    total = 0;

    for (i = 0; i < jumlah_elemen; i++) {
        total += nilai[i];
    }

    rata_rata = (double)total / jumlah_elemen;

    printf("Total nilai   = %d\n", total);
    printf("Rata-rata     = %.2f\n", rata_rata);

    /*
        Elemen array juga dapat diubah melalui indeks.
    */
    nilai[0] = 95;
    printf("nilai[0] setelah diubah = %d\n", nilai[0]);

    printf("\n=== String ===\n");

    /*
        sapaan adalah array karakter yang berisi string "Halo".
        %s digunakan untuk menampilkan string.
    */
    printf("Isi sapaan: %s\n", sapaan);
    printf("Panjang sapaan: %lu karakter\n",
           (unsigned long)strlen(sapaan));

    /*
        fgets membaca satu baris teks, termasuk spasi.
        sizeof nama membatasi jumlah karakter yang dibaca.
    */
    printf("\nMasukkan nama: ");

    if (fgets(nama, sizeof nama, stdin) == NULL) {
        printf("Nama tidak berhasil dibaca.\n");
        return 1;
    }

    /*
        Jika fgets menyimpan '\n' dari tombol Enter,
        ganti karakter itu dengan '\0'.
        Jika tidak ada '\n', strcspn menunjuk ke akhir string.
    */
    nama[strcspn(nama, "\n")] = '\0';

    printf("Halo, %s!\n", nama);
    printf("Panjang nama: %lu karakter\n",
           (unsigned long)strlen(nama));

    /*
        String adalah array karakter. Kita dapat membaca karakter
        satu per satu sampai menemukan '\0'.
    */
    printf("Karakter dalam nama: ");

    for (i = 0; nama[i] != '\0'; i++) {
        printf("%c ", nama[i]);
    }

    printf("\n");

    return 0;
}

