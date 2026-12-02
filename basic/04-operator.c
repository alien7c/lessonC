/*
    File: operator.c

    Materi: Operator dalam bahasa C
    Untuk: Pemula

    Operator adalah simbol yang digunakan untuk melakukan operasi
    pada nilai atau variabel. Contohnya, + untuk penjumlahan dan
    > untuk membandingkan dua nilai.

    ------------------------------------------------------------
    1. OPERATOR ARITMETIKA
    ------------------------------------------------------------

    +   penjumlahan
    -   pengurangan
    *   perkalian
    /   pembagian
    %   sisa pembagian (modulo)

    Contoh:
        7 / 2 menghasilkan 3 jika keduanya bertipe int.
        7 % 2 menghasilkan 1, yaitu sisa pembagian.

    Jika ingin hasil pecahan, gunakan bilangan pecahan:
        7.0 / 2 menghasilkan 3.5

    Operator % digunakan untuk bilangan bulat, bukan float atau
    double. Jangan membagi dengan nol.


    ------------------------------------------------------------
    2. OPERATOR PENUGASAN
    ------------------------------------------------------------

    =    memberikan nilai ke variabel

        jumlah = 10;

    Operator penugasan gabungan mengubah nilai variabel:

        jumlah += 3;   sama dengan jumlah = jumlah + 3;
        jumlah -= 3;   sama dengan jumlah = jumlah - 3;
        jumlah *= 3;   sama dengan jumlah = jumlah * 3;
        jumlah /= 3;   sama dengan jumlah = jumlah / 3;
        jumlah %= 3;   sama dengan jumlah = jumlah % 3;

    Jangan tertukar:
        =   memberi nilai
        ==  membandingkan apakah dua nilai sama


    ------------------------------------------------------------
    3. OPERATOR PERBANDINGAN
    ------------------------------------------------------------

    Operator perbandingan menghasilkan 1 (benar) atau 0 (salah)
    dalam kondisi C.

        ==  sama dengan
        !=  tidak sama dengan
        >   lebih besar
        <   lebih kecil
        >=  lebih besar atau sama dengan
        <=  lebih kecil atau sama dengan


    ------------------------------------------------------------
    4. OPERATOR LOGIKA
    ------------------------------------------------------------

    &&  DAN: benar jika kedua kondisi benar
    ||  ATAU: benar jika setidaknya satu kondisi benar
    !   BUKAN: membalik nilai benar/salah

    Contoh:
        umur >= 18 && punya_id == 1

    C menggunakan evaluasi singkat (short-circuit):
    - Pada A && B, jika A salah, B tidak perlu diperiksa.
    - Pada A || B, jika A benar, B tidak perlu diperiksa.


    ------------------------------------------------------------
    5. MENAMBAH ATAU MENGURANGI SATU
    ------------------------------------------------------------

    ++ menambah nilai sebesar 1.
    -- mengurangi nilai sebesar 1.

        angka++;
        angka--;

    Bentuk sebelum variabel dan sesudah variabel dapat berbeda
    ketika menjadi bagian dari ekspresi:

        ++angka   menambah dahulu, lalu menggunakan nilai
        angka++   menggunakan nilai dahulu, lalu menambah

    Agar mudah dipahami, gunakan sebagai pernyataan tersendiri,
    misalnya angka++;.


    ------------------------------------------------------------
    6. OPERATOR KONDISI (TERNARY)
    ------------------------------------------------------------

    Bentuknya:

        kondisi ? nilai_jika_benar : nilai_jika_salah

    Contoh:

        hasil = (umur >= 18) ? 1 : 0;

    Untuk program pemula, if-else sering lebih mudah dibaca saat
    logikanya mulai panjang.


    ------------------------------------------------------------
    7. PRIORITAS OPERATOR
    ------------------------------------------------------------

    Operator tertentu dikerjakan lebih dahulu. Contohnya:

        2 + 3 * 4

    Perkalian dikerjakan dahulu, sehingga hasilnya 14.

    Gunakan tanda kurung untuk memperjelas maksud:

        (2 + 3) * 4

    Hasilnya 20.

    Jika ragu mengenai urutan operasi, tambahkan tanda kurung.


    ------------------------------------------------------------
    8. OPERATOR BITWISE (PENGANTAR)
    ------------------------------------------------------------

    Operator bitwise bekerja pada bit bilangan bulat:

        &   AND per bit
        |   OR per bit
        ^   XOR per bit
        ~   NOT per bit
        <<  geser bit ke kiri
        >>  geser bit ke kanan

    Operator bitwise berbeda dari operator logika:
        & dan |   bekerja pada bit
        && dan || bekerja pada kondisi benar/salah

    Bagian ini adalah pengantar. Untuk pemula, pahami dahulu
    operator aritmetika, perbandingan, dan logika.


    ------------------------------------------------------------
    MENJALANKAN PROGRAM
    ------------------------------------------------------------

    Dengan GCC:

        gcc operator.c -o operator
        ./operator
*/

#include <stdio.h>

int main(void)
{
    int a = 7;
    int b = 2;
    int jumlah;
    int sisa;
    int umur = 20;
    int punya_id = 1;
    int angka;
    int bit_a = 6;
    int bit_b = 3;

    printf("=== Operator aritmetika ===\n");
    printf("a = %d, b = %d\n", a, b);
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);

    /*
        Karena a dan b bertipe int, hasil pembagian ini juga
        pembagian bilangan bulat: bagian pecahan dibuang.
    */
    printf("a / b = %d (pembagian bilangan bulat)\n", a / b);
    printf("a %% b = %d (sisa pembagian)\n", a % b);

    /*
        7.0 adalah bilangan pecahan, sehingga pembagian menghasilkan
        nilai pecahan.
    */
    printf("7.0 / 2 = %.1f\n", 7.0 / 2);

    printf("\n=== Operator penugasan ===\n");

    jumlah = 10;
    printf("Nilai awal jumlah = %d\n", jumlah);

    jumlah += 3;
    printf("Setelah jumlah += 3, jumlah = %d\n", jumlah);

    jumlah -= 2;
    printf("Setelah jumlah -= 2, jumlah = %d\n", jumlah);

    jumlah *= 2;
    printf("Setelah jumlah *= 2, jumlah = %d\n", jumlah);

    jumlah /= 2;
    printf("Setelah jumlah /= 2, jumlah = %d\n", jumlah);

    jumlah %= 4;
    printf("Setelah jumlah %%= 4, jumlah = %d\n", jumlah);

    printf("\n=== Operator perbandingan ===\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\n=== Operator logika ===\n");

    printf("Umur minimal 18 dan punya ID: %d\n",
           umur >= 18 && punya_id == 1);

    printf("Umur di bawah 18 atau punya ID: %d\n",
           umur < 18 || punya_id == 1);

    printf("Tidak punya ID: %d\n", !punya_id);

    printf("\n=== Increment dan decrement ===\n");

    angka = 5;
    printf("Nilai awal angka = %d\n", angka);

    angka++;
    printf("Setelah angka++, angka = %d\n", angka);

    angka--;
    printf("Setelah angka--, angka = %d\n", angka);

    printf("\n=== Operator ternary ===\n");

    printf("Status umur: %s\n",
           (umur >= 18) ? "dewasa" : "di bawah 18");

    printf("\n=== Prioritas dan tanda kurung ===\n");
    printf("2 + 3 * 4 = %d\n", 2 + 3 * 4);
    printf("(2 + 3) * 4 = %d\n", (2 + 3) * 4);

    printf("\n=== Pengantar operator bitwise ===\n");
    printf("bit_a = %d, bit_b = %d\n", bit_a, bit_b);
    printf("bit_a & bit_b = %d\n", bit_a & bit_b);
    printf("bit_a | bit_b = %d\n", bit_a | bit_b);
    printf("bit_a ^ bit_b = %d\n", bit_a ^ bit_b);
    printf("bit_a << 1 = %d\n", bit_a << 1);
    printf("bit_a >> 1 = %d\n", bit_a >> 1);

    return 0;
}

