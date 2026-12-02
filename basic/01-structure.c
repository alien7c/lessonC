/*
    File: 01-structure.c

    Materi: struktur program dalam bahasa C

    Sebuah program C umumnya tersusun dari beberapa bagian berikut:
    1. Komentar, untuk menjelaskan kode (diabaikan oleh compiler)
    2. Preprocessor directive, seperti #include dan #define
    3. Deklarasi global, berupa variabel atau prototipe fungsi
    4. Fungsi main(), yaitu titik awal eksekusi program
    5. Statement dan blok { }, berisi perintah yang dijalankan
    6. return, untuk mengakhiri fungsi dan mengembalikan nilai

    Cara kompilasi dan menjalankan (contoh menggunakan gcc):
    gcc 01-structure.c -o 01-structure
    ./01-structure
*/

/* Bagian 1: Preprocessor directive */
#include <stdio.h>

#define PI 3.14159
#define NAMA_PROGRAM "Contoh Struktur Program C"

/* Bagian 2: Deklarasi global (dapat diakses di seluruh file) */
int jumlahPanggilan = 0;

/* Bagian 3: Prototipe fungsi, memberi tahu compiler bentuk fungsi yang akan dibuat */
int tambah(int a, int b);
double luasLingkaran(double jariJari);

/* Bagian 4: Fungsi main(), titik awal program dijalankan */
int main(void) {
    /* Statement dijalankan satu per satu dari atas ke bawah */
    printf("%s\n", NAMA_PROGRAM);
    printf("Nilai PI: %.5f\n\n", PI);

    /* Memanggil fungsi dan menyimpan hasilnya ke variabel lokal */
    int hasil = tambah(5, 3);
    printf("5 + 3 = %d\n", hasil);

    double luas = luasLingkaran(7.0);
    printf("Luas lingkaran (r = 7.0): %.2f\n\n", luas);

    /* Blok { } membuat ruang lingkup (scope) tersendiri */
    {
        int x = 10;
        printf("Di dalam blok, x = %d\n", x);
    }
    /* Variabel x tidak dapat dipakai di luar blok ini */

    printf("Jumlah pemanggilan fungsi tambah(): %d\n", jumlahPanggilan);

    /* Bagian 6: return 0 menandakan program selesai tanpa error */
    return 0;
}

/* Definisi fungsi, ditulis setelah main() karena prototipenya sudah dideklarasikan */
int tambah(int a, int b) {
    jumlahPanggilan++;
    return a + b;
}

double luasLingkaran(double jariJari) {
    return PI * jariJari * jariJari;
}
