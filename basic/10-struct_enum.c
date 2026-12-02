/*
    File: 10-struct_enum.c

    Materi: struct dan enum dalam bahasa C
    Untuk: Pemula

    ------------------------------------------------------------
    1. struct
    ------------------------------------------------------------

    struct mengelompokkan beberapa data, termasuk data dengan
    tipe yang berbeda, ke dalam satu tipe buatan sendiri.

    Contoh data siswa:
    - nama: teks
    - umur: bilangan bulat
    - nilai: bilangan desimal
    - status: salah satu nilai enum

    Anggota struct dapat diakses dengan tanda titik:

        siswa.umur


    ------------------------------------------------------------
    2. enum
    ------------------------------------------------------------

    enum membuat kumpulan nama untuk pilihan yang terbatas.

        enum Status {
            BELUM_MULAI,
            SEDANG_BERJALAN,
            SELESAI
        };

    Jika tidak diberi angka secara eksplisit, nilai enum biasanya
    dimulai dari 0 dan bertambah satu:
        BELUM_MULAI      bernilai 0
        SEDANG_BERJALAN  bernilai 1
        SELESAI          bernilai 2

    Nama-nama tersebut membuat kode lebih mudah dibaca daripada
    memakai angka tanpa penjelasan.


    ------------------------------------------------------------
    3. typedef
    ------------------------------------------------------------

    typedef memberi nama singkat untuk suatu tipe.

        typedef struct Siswa { ... } Siswa;

    Setelah itu, variabel dapat dibuat dengan:

        Siswa siswa1;

    Tanpa typedef, penulisannya harus memakai nama tag struct:

        struct Siswa siswa1;


    ------------------------------------------------------------
    4. struct, array, dan pointer
    ------------------------------------------------------------

    Array dapat menyimpan banyak nilai struct dengan tipe sama.

        Siswa daftar[2];

    Gunakan tanda titik untuk mengakses anggota lewat variabel:

        daftar[0].nama

    Jika variabel struct diakses melalui pointer, gunakan tanda
    panah ->:

        pointer_siswa->nama

    Tanda -> merupakan cara singkat untuk menulis:
        (*pointer_siswa).nama


    ------------------------------------------------------------
    CONTOH OUTPUT
    ------------------------------------------------------------

    === Data siswa ===
    Nama  : Alya
    Umur  : 17 tahun
    Nilai : 89.5
    Status: Sedang belajar

    Nama  : Bima
    Umur  : 18 tahun
    Nilai : 92.0
    Status: Selesai

    Akses lewat pointer: Alya


    ------------------------------------------------------------
    MENJALANKAN PROGRAM
    ------------------------------------------------------------

    Dengan GCC:

        gcc 10-struct_enum.c -o 10-struct_enum
        ./10-struct_enum
*/

#include <stdio.h>
#include <stddef.h>

/*
    enum untuk mewakili status belajar siswa.
    Nama setiap pilihan ditulis dengan huruf besar sebagai
    kebiasaan umum, tetapi C tidak mewajibkannya.
    Awalan STATUS_ dipakai agar nama konstanta tidak bentrok
    dengan nama lain di program yang lebih besar.
*/
typedef enum {
    STATUS_BELUM_MULAI,
    STATUS_SEDANG_BELAJAR,
    STATUS_SELESAI
} Status;

/*
    struct Siswa mengelompokkan data yang berkaitan dengan siswa.

    Nama tag "Siswa" dipakai agar struct juga bisa ditulis sebagai
    "struct Siswa". typedef membuat alias "Siswa", sehingga kita
    tidak perlu menulis "struct Siswa" setiap kali membuat variabel.
*/
typedef struct Siswa {
    char nama[50];
    int umur;
    float nilai;
    Status status;
} Siswa;

/* Prototipe fungsi. */
void tampilkan_siswa(const Siswa *s);
void tampilkan_status(Status status);

int main(void)
{
    /*
        Array berisi dua elemen bertipe Siswa.

        Nilai saat inisialisasi mengikuti urutan anggota:
        nama, umur, nilai, status.
    */
    Siswa daftar[2] = {
        {"Alya", 17, 89.5f, STATUS_SEDANG_BELAJAR},
        {"Bima", 18, 92.0f, STATUS_BELUM_MULAI}
    };

    /*
        Mengakses anggota array struct dengan tanda titik.
        Di sini status Bima diubah menjadi STATUS_SELESAI.
    */
    daftar[1].status = STATUS_SELESAI;

    printf("=== Data siswa ===\n");

    for (int i = 0; i < 2; i++) {
        tampilkan_siswa(&daftar[i]);
        printf("\n");
    }

    /*
        Pointer menyimpan alamat elemen pertama array.
        Anggota diakses dengan tanda panah ->.
    */
    Siswa *p = &daftar[0];
    printf("Akses lewat pointer: %s\n", p->nama);

    return 0;
}

/*
    Fungsi menerima alamat sebuah Siswa.

    const berarti fungsi ini tidak akan mengubah data siswa melalui
    pointer s. Tanda -> digunakan karena s adalah pointer.
*/
void tampilkan_siswa(const Siswa *s)
{
    if (s == NULL) {
        printf("Data siswa tidak tersedia.\n");
        return;
    }

    printf("Nama  : %s\n", s->nama);
    printf("Umur  : %d tahun\n", s->umur);
    printf("Nilai : %.1f\n", s->nilai);

    printf("Status: ");
    tampilkan_status(s->status);
}

/*
    switch memilih pesan berdasarkan nilai enum.
*/
void tampilkan_status(Status status)
{
    switch (status) {
        case STATUS_BELUM_MULAI:
            printf("Belum mulai\n");
            break;

        case STATUS_SEDANG_BELAJAR:
            printf("Sedang belajar\n");
            break;

        case STATUS_SELESAI:
            printf("Selesai\n");
            break;

        default:
            printf("Status tidak dikenal\n");
            break;
    }
}
