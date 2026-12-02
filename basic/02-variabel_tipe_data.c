/*
    File: 02-variabel_tipe_data.c

    Materi: Variabel dan tipe data dalam bahasa C
    Untuk: Pemula

    ------------------------------------------------------------
    1. APA ITU VARIABEL?
    ------------------------------------------------------------

    Variabel adalah nama untuk tempat penyimpanan suatu nilai
    di dalam program.

    Bayangkan variabel seperti kotak berlabel:
        umur   -> berisi bilangan bulat
        tinggi -> berisi bilangan desimal

    Sebelum digunakan, variabel harus dideklarasikan. Deklarasi
    memberi tahu C nama variabel dan jenis data yang disimpannya.

        int umur;

    Artinya: buat variabel bernama "umur" untuk menyimpan nilai
    bertipe int.

    Memberi nilai ke variabel disebut assignment:

        umur = 20;

    Deklarasi dan assignment juga dapat dilakukan sekaligus:

        int umur = 20;


    ------------------------------------------------------------
    2. ATURAN NAMA VARIABEL
    ------------------------------------------------------------

    Nama variabel:
    - Boleh memakai huruf, angka, dan garis bawah (_).
    - Tidak boleh diawali angka.
    - Tidak boleh memakai spasi.
    - Huruf besar dan kecil dianggap berbeda:
      "nilai" dan "Nilai" adalah dua variabel yang berbeda.
    - Tidak boleh memakai kata khusus C, seperti int, return,
      atau while.

    Contoh nama yang baik:
        jumlah_barang
        umur
        nilaiAkhir

    Contoh yang tidak valid:
        2angka       (diawali angka)
        nilai akhir  (mengandung spasi)
        int          (kata khusus C)


    ------------------------------------------------------------
    3. TIPE DATA DASAR
    ------------------------------------------------------------

    char
        Menyimpan satu karakter, misalnya 'A' atau '7'.
        Ukuran umumnya 1 byte.

    int
        Menyimpan bilangan bulat, misalnya -5, 0, atau 42.
        Pada banyak sistem 32-bit, rentangnya sekitar
        -2.147.483.648 sampai 2.147.483.647.

    float
        Menyimpan bilangan pecahan dengan presisi sekitar
        6 sampai 7 digit desimal. Contoh: 3.14f.

    double
        Menyimpan bilangan pecahan dengan presisi sekitar
        15 sampai 16 digit desimal. Contoh: 3.141592653589793.

    Variasi bilangan bulat:
        short  -> umumnya lebih kecil dari int
        long   -> umumnya lebih besar atau sama dengan int
        unsigned -> hanya menyimpan nilai nonnegatif (0 ke atas)

    Contoh perbedaan unsigned:
        int          : -2.147.483.648 s.d. 2.147.483.647
        unsigned int :                0 s.d. 4.294.967.295

    Ukuran dan rentang pasti dapat berbeda menurut sistem dan
    compiler. Gunakan sizeof untuk memeriksa ukuran suatu tipe
    pada komputer yang sedang digunakan.


    ------------------------------------------------------------
    4. KARAKTER DAN STRING
    ------------------------------------------------------------

    Satu karakter:
        char huruf = 'A';

    Teks atau string:
        char nama[] = "Alya";

    String dalam C disimpan sebagai deretan karakter yang diakhiri
    karakter khusus '\0'. Karena itu, "Alya" membutuhkan 5 byte:
    4 huruf dan 1 karakter penutup.

    Perhatikan perbedaannya:
        'A'   -> satu karakter, tanda petik tunggal
        "A"   -> string berisi 'A' dan '\0', tanda petik ganda


    ------------------------------------------------------------
    5. NILAI AWAL DAN NILAI YANG BELUM DIISI
    ------------------------------------------------------------

    Variabel lokal yang belum diberi nilai awal berisi nilai sampah
    (nilai acak dari memori). Jangan membacanya sebelum diberi nilai.

        int jumlah = 0;

    Variabel global dan static yang tidak diinisialisasi otomatis
    bernilai nol. Namun, untuk pemula, biasakan selalu memberi
    nilai awal yang jelas.


    ------------------------------------------------------------
    6. KONSTANTA
    ------------------------------------------------------------

    const menyatakan bahwa nilai tidak akan diubah melalui nama
    variabel tersebut.

        const int hari_dalam_seminggu = 7;

    Selalu beri nilai saat deklarasi. Jika tidak, variabel const
    tidak dapat diisi lagi dan nilainya tidak berguna.


    ------------------------------------------------------------
    7. TIPE DATA DAN printf
    ------------------------------------------------------------

    Penanda format pada printf harus sesuai dengan tipe datanya:

        %d   untuk int
        %u   untuk unsigned int
        %ld  untuk long
        %c   untuk char
        %f   untuk float atau double
        %zu  untuk hasil sizeof

    Untuk menampilkan jumlah angka di belakang koma:
        %.2f

    Contoh:
        printf("%.2f", 3.14159);
    Hasilnya:
        3.14

    Mengapa %f dipakai untuk float? Karena printf adalah fungsi
    bervariasi argumen (variadic). Saat float dikirim ke fungsi
    seperti ini, C otomatis mengubahnya menjadi double.


    ------------------------------------------------------------
    8. OPERASI DAN KONVERSI TIPE
    ------------------------------------------------------------

    Jika kedua operand bertipe int, pembagian dilakukan sebagai
    pembagian bilangan bulat. Bagian pecahannya dibuang:

        5 / 2 menghasilkan 2

    Agar hasilnya pecahan, setidaknya salah satu operand harus
    bertipe pecahan:

        5.0 / 2 menghasilkan 2.5

    Mengubah tipe secara eksplisit disebut cast, dan cast hanya
    berlaku pada operand di sebelahnya:

        (double) 5 / 2   menghasilkan 2.5
        (double) (5 / 2) menghasilkan 2.0

    Pada contoh kedua, pembagian 5 / 2 dilakukan lebih dulu sebagai
    bilangan bulat, baru hasilnya diubah menjadi double.

    Konversi dapat mengubah atau membuang sebagian informasi,
    misalnya saat pecahan diubah menjadi int.


    ------------------------------------------------------------
    9. PRESISI FLOAT
    ------------------------------------------------------------

    Banyak angka pecahan tidak dapat disimpan dengan tepat di
    memori komputer. Karena itu, nilai yang tampak sederhana bisa
    sedikit berbeda saat dicetak dengan banyak digit:

        printf("%.10f", 0.1f);
    Hasilnya:
        0.1000000015

    Ini wajar. Float hanya menyimpan perkiraan dari 0.1.


    ------------------------------------------------------------
    10. MENJALANKAN PROGRAM
    ------------------------------------------------------------

    Dengan GCC, simpan file ini sebagai 02-variabel_tipe_data.c,
    lalu jalankan:

        gcc 02-variabel_tipe_data.c -o 02-variabel_tipe_data
        ./02-variabel_tipe_data

    Di Windows, program hasil kompilasi dijalankan dengan:

        02-variabel_tipe_data.exe
*/

#include <stdio.h>

int main(void)
{
    /* Contoh beberapa tipe data dasar. */
    char huruf = 'C';
    int umur = 20;
    float suhu = 26.5f;
    double pi = 3.141592653589793;

    /* Contoh variasi tipe bilangan bulat. */
    short skor_kecil = 300;
    long jarak = 100000L;
    unsigned int stok = 100u;

    /* String adalah array karakter. */
    char nama[] = "Alya";

    /* const menandai nilai yang tidak ingin kita ubah. */
    const int hari_dalam_seminggu = 7;

    printf("=== Variabel dan tipe data ===\n\n");

    printf("Nama                  : %s\n", nama);
    printf("Huruf                 : %c\n", huruf);
    printf("Umur                  : %d\n", umur);
    printf("Suhu                  : %.1f\n", suhu);
    printf("Nilai pi              : %.6f\n", pi);
    printf("Hari dalam seminggu   : %d\n", hari_dalam_seminggu);
    printf("Skor (short)          : %d\n", skor_kecil);
    printf("Jarak (long)          : %ld\n", jarak);
    printf("Stok (unsigned)       : %u\n", stok);

    printf("\n=== Perbedaan pembagian ===\n");

    /* 5 dan 2 keduanya int, sehingga hasilnya 2. */
    printf("5 / 2                 : %d\n", 5 / 2);

    /* 5.0 adalah double, sehingga hasilnya 2.5. */
    printf("5.0 / 2               : %.1f\n", 5.0 / 2);

    /* Cast pada 5 lebih dulu, lalu pembagian dilakukan sebagai double. */
    printf("(double) 5 / 2        : %.1f\n", (double) 5 / 2);

    /* Pembagian int dilakukan dulu, baru hasilnya diubah menjadi double. */
    printf("(double) (5 / 2)      : %.1f\n", (double) (5 / 2));

    printf("\n=== Presisi float ===\n");
    printf("0.1f dengan 10 desimal: %.10f\n", 0.1f);

    printf("\n=== Ukuran tipe data di komputer ini ===\n");

    /*
        sizeof menghasilkan ukuran dalam byte dengan tipe size_t.
        Penanda %zu sesuai dengan tipe tersebut.
    */
    printf("Ukuran char          : %zu byte\n", sizeof(char));
    printf("Ukuran short         : %zu byte\n", sizeof(short));
    printf("Ukuran int           : %zu byte\n", sizeof(int));
    printf("Ukuran long          : %zu byte\n", sizeof(long));
    printf("Ukuran float         : %zu byte\n", sizeof(float));
    printf("Ukuran double        : %zu byte\n", sizeof(double));

    return 0;
}
