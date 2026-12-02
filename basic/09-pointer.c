/*
    File: 09-pointer.c

    Materi: Pointer dalam bahasa C
    Untuk: Pemula

    ------------------------------------------------------------
    1. APA ITU POINTER?
    ------------------------------------------------------------

    Variabel biasa menyimpan sebuah nilai.
    Pointer adalah variabel yang menyimpan alamat memori suatu nilai.

        int nilai = 42;
        int *p_nilai = &nilai;

    Di sini:
    - nilai menyimpan bilangan 42.
    - &nilai berarti alamat memori dari nilai.
    - p_nilai menyimpan alamat tersebut.
    - *p_nilai berarti nilai yang berada di alamat tersebut.

    Tanda * punya tiga kegunaan yang berbeda:
    - Pada deklarasi, int *p_nilai berarti p_nilai adalah pointer
      ke int.
    - Pada ekspresi, *p_nilai berarti akses nilai yang ditunjuk.
    - Di antara dua angka atau variabel, a * b berarti perkalian.

    Ukuran pointer tidak bergantung pada tipe yang ditunjuk.
    Pada sistem 64-bit, pointer umumnya berukuran 8 byte, baik
    untuk int *, char *, maupun double *. Gunakan sizeof untuk
    memeriksanya di komputer yang sedang digunakan.


    ------------------------------------------------------------
    2. OPERATOR & DAN *
    ------------------------------------------------------------

    & variabel
        Menghasilkan alamat variabel.

    * pointer
        Mengakses nilai yang ditunjuk pointer. Ini disebut
        dereference atau dereferensi.

    Jika p_nilai menunjuk ke nilai, maka:
        *p_nilai = 100;

    mengubah nilai yang berada di alamat tersebut.


    ------------------------------------------------------------
    3. POINTER HARUS DIISI SEBELUM DIGUNAKAN
    ------------------------------------------------------------

    Pointer yang belum diinisialisasi berisi alamat acak, bukan
    alamat yang valid. Contoh yang salah:

        int *p;      -> p berisi alamat acak
        *p = 5;      -> berbahaya, dapat membuat program crash

    Jika belum menunjuk ke objek apa pun, beri nilai NULL:

        int *p = NULL;

    Periksa pointer sebelum melakukan dereferensi. Jangan menulis
    *p jika p masih NULL.


    ------------------------------------------------------------
    4. POINTER SEBAGAI PARAMETER FUNGSI
    ------------------------------------------------------------

    C mengirim nilai biasa ke fungsi sebagai salinan. Jika fungsi
    perlu mengubah variabel milik pemanggil, kirim alamatnya.

        ubah_nilai(&angka);

    Fungsi menerima alamat melalui parameter pointer:

        void ubah_nilai(int *p)
        {
            if (p != NULL) {
                *p = 50;
            }
        }

    Perubahan pada *p mengubah variabel asli yang alamatnya dikirim.
    Pemeriksaan p != NULL mencegah fungsi menulis ke alamat NULL
    jika pemanggil mengirim pointer kosong.


    ------------------------------------------------------------
    5. HUBUNGAN POINTER DAN ARRAY
    ------------------------------------------------------------

    Nama array dapat digunakan sebagai alamat elemen pertamanya.

        int data[3] = {10, 20, 30};
        int *p_data = data;

    p_data + 1 menunjuk ke elemen berikutnya dalam array.
    *(p_data + 1) membaca elemen kedua.

    Aritmetika pointer hanya aman dalam batas array yang sama.
    Pada array dengan 3 elemen, indeks yang valid adalah 0, 1, dan 2.
    Contoh yang tidak aman:

        *(p_data + 3)   -> di luar batas array, jangan dibaca

    Alamat satu posisi setelah elemen terakhir boleh dibentuk,
    tetapi tidak boleh dibaca atau ditulis.


    ------------------------------------------------------------
    6. HAL YANG PERLU DIHINDARI
    ------------------------------------------------------------

    - Menggunakan pointer sebelum diberi alamat.
    - Melakukan dereferensi pointer NULL.
    - Mengakses elemen di luar batas array.
    - Menggunakan alamat variabel lokal setelah fungsi yang
      membuat variabel tersebut selesai.

    Saat mencetak alamat dengan printf, gunakan %p dan cast
    alamat menjadi (void *).


    ------------------------------------------------------------
    CONTOH OUTPUT
    ------------------------------------------------------------

    Nilai alamat (0x...) pada output dapat berbeda di setiap
    komputer dan setiap kali program dijalankan.

    === Alamat dan nilai ===
    Nilai nilai          : 42
    Alamat nilai         : (alamat memori)
    Isi pointer p_nilai  : (alamat memori yang sama)
    Nilai melalui pointer: 42
    Nilai setelah diubah melalui pointer: 100

    === Memeriksa NULL ===
    p_kosong belum menunjuk ke data.
    ...


    ------------------------------------------------------------
    MENJALANKAN PROGRAM
    ------------------------------------------------------------

    Dengan GCC:

        gcc 09-pointer.c -o 09-pointer
        ./09-pointer
*/

#include <stdio.h>
#include <stddef.h>

void ubah_nilai(int *p);
void tukar(int *a, int *b);

int main(void)
{
    int nilai = 42;
    int *p_nilai;
    int angka = 10;
    int *p_angka;
    int pertama = 5;
    int kedua = 9;
    int data[3] = {10, 20, 30};
    int *p_data;
    int i;
    int *p_kosong = NULL;

    printf("=== Alamat dan nilai ===\n");

    /*
        &nilai mengambil alamat variabel nilai.
        p_nilai menyimpan alamat itu.
    */
    p_nilai = &nilai;

    printf("Nilai nilai          : %d\n", nilai);
    printf("Alamat nilai         : %p\n", (void *)&nilai);
    printf("Isi pointer p_nilai  : %p\n", (void *)p_nilai);
    printf("Nilai melalui pointer: %d\n", *p_nilai);

    /*
        *p_nilai mengakses nilai di alamat yang disimpan pointer.
        Karena itu, baris ini mengubah variabel nilai.
    */
    *p_nilai = 100;
    printf("Nilai setelah diubah melalui pointer: %d\n", nilai);

    printf("\n=== Ukuran pointer ===\n");

    /*
        Ukuran pointer ke int dan ukuran int bisa berbeda.
        %zu sesuai dengan hasil sizeof.
    */
    printf("Ukuran int   : %zu byte\n", sizeof(int));
    printf("Ukuran int * : %zu byte\n", sizeof(int *));

    printf("\n=== Memeriksa NULL ===\n");

    /*
        p_kosong aman diperiksa, tetapi tidak boleh didereferensikan
        karena saat ini tidak menunjuk ke variabel apa pun.
    */
    if (p_kosong == NULL) {
        printf("p_kosong belum menunjuk ke data.\n");
    }

    /*
        Sekarang p_angka diarahkan ke variabel angka.
        p_angka bertipe pointer ke int, dan angka bertipe int,
        sehingga tipenya cocok.
    */
    p_angka = &angka;
    printf("Nilai angka sebelum diubah: %d\n", angka);

    *p_angka = 25;
    printf("Nilai angka setelah diubah melalui pointer: %d\n", angka);

    printf("\n=== Mengirim pointer ke fungsi ===\n");

    printf("Nilai sebelum fungsi: %d\n", angka);
    ubah_nilai(&angka);
    printf("Nilai setelah fungsi: %d\n", angka);

    printf("\n=== Pointer dan array ===\n");

    /*
        p_data menunjuk ke elemen pertama array data.
    */
    p_data = data;

    for (i = 0; i < 3; i++) {
        printf("Elemen %d: %d\n", i, *(p_data + i));
    }

    printf("\n=== Menukar nilai menggunakan pointer ===\n");

    printf("Sebelum ditukar: pertama = %d, kedua = %d\n",
           pertama, kedua);

    tukar(&pertama, &kedua);

    printf("Sesudah ditukar: pertama = %d, kedua = %d\n",
           pertama, kedua);

    return 0;
}

/*
    p menerima alamat variabel int.
    *p mengakses variabel asli melalui alamat tersebut.
    Pemeriksaan NULL mencegah penulisan ke alamat kosong.
*/
void ubah_nilai(int *p)
{
    if (p != NULL) {
        *p = 50;
    }
}

/*
    Fungsi menerima alamat kedua variabel dan menukar nilainya.
    temp menyimpan sementara nilai pertama agar tidak hilang.
*/
void tukar(int *a, int *b)
{
    int temp;

    if (a != NULL && b != NULL) {
        temp = *a;
        *a = *b;
        *b = temp;
    }
}
