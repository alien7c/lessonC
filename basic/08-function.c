/*
    File: 08-function.c

    Materi: Fungsi dalam bahasa C
    Untuk: Pemula

    ------------------------------------------------------------
    1. APA ITU FUNGSI?
    ------------------------------------------------------------

    Fungsi adalah bagian program yang diberi nama dan dapat
    dipanggil untuk menjalankan tugas tertentu.

    Fungsi membantu kita:
    - Membagi program menjadi bagian yang lebih kecil.
    - Menghindari penulisan kode yang sama berulang kali.
    - Memberi nama yang jelas pada suatu pekerjaan.


    ------------------------------------------------------------
    2. PROTOTIPE, PEMANGGILAN, DAN DEFINISI
    ------------------------------------------------------------

    Prototipe memberi tahu compiler nama fungsi, tipe nilai
    kembalian, serta tipe parameternya.

        int kuadrat(int angka);

    Pemanggilan menjalankan fungsi:

        hasil = kuadrat(5);

    Definisi berisi kode yang benar-benar dilakukan fungsi:

        int kuadrat(int angka)
        {
            return angka * angka;
        }

    Pada contoh ini, prototipe ditulis sebelum main, sedangkan
    definisi fungsi ditulis setelah main. Dengan begitu, compiler
    sudah mengetahui bentuk fungsi sebelum menemui pemanggilannya.

    Selalu tulis prototipe. Di C versi lama, memanggil fungsi yang
    belum dideklarasikan dapat menghasilkan peringatan atau
    perilaku yang tidak diharapkan.


    ------------------------------------------------------------
    3. PARAMETER DAN ARGUMEN
    ------------------------------------------------------------

    Parameter adalah variabel yang ditulis pada definisi fungsi.
    Dalam fungsi kuadrat, "angka" adalah parameter.

    Argumen adalah nilai yang dikirim saat fungsi dipanggil.
    Pada kuadrat(5), angka 5 adalah argumen.


    ------------------------------------------------------------
    4. NILAI KEMBALIAN, void, DAN return
    ------------------------------------------------------------

    Fungsi bertipe int wajib mengembalikan bilangan bulat dengan
    return.

        int tambah(int a, int b)
        {
            return a + b;
        }

    Fungsi bertipe void tidak mengembalikan nilai. Fungsi ini
    boleh memakai return; tanpa nilai untuk keluar lebih awal.

        void cek_umur(int umur)
        {
            if (umur < 0) {
                printf("Umur tidak valid.\n");
                return;
            }
            printf("Umur valid: %d\n", umur);
        }

    void di dalam tanda kurung pada deklarasi fungsi berarti
    fungsi tersebut tidak menerima parameter.


    ------------------------------------------------------------
    5. CAKUPAN VARIABEL
    ------------------------------------------------------------

    Variabel yang dibuat di dalam fungsi hanya berlaku di dalam
    fungsi tersebut. Variabel lokal itu tidak dapat langsung
    digunakan oleh fungsi lain.

        int hitung_luas_persegi(int sisi)
        {
            int luas = sisi * sisi;
            return luas;
        }

    Variabel luas hanya ada di dalam hitung_luas_persegi. Di
    main, luas tidak dikenal. Jika baris printf("%d", luas);
    ditulis di main, compiler akan menghasilkan error.


    ------------------------------------------------------------
    6. C MENGIRIM NILAI PARAMETER
    ------------------------------------------------------------

    Untuk tipe dasar seperti int, fungsi menerima salinan nilai.
    Mengubah parameter di dalam fungsi tidak mengubah variabel
    asli yang digunakan saat memanggilnya.

    Untuk mengubah data milik pemanggil, C dapat menggunakan
    pointer. Misalnya, void tambah_satu(int *x) menerima alamat
    variabel, sehingga *x = *x + 1; mengubah nilai aslinya.
    Pointer dibahas sebagai materi lanjutan.


    ------------------------------------------------------------
    CONTOH OUTPUT
    ------------------------------------------------------------

    === Contoh fungsi ===
    Fungsi tampilkan_pesan sedang berjalan.
    Kuadrat dari 5 adalah 25
    10 + 7 = 17

    Sebelum memanggil fungsi, nilai_asli = 10
    Di dalam fungsi, nilai menjadi 99
    Setelah fungsi dipanggil, nilai_asli = 10

    Umur tidak valid.
    Umur valid: 17
    Luas persegi dengan sisi 4 adalah 16


    ------------------------------------------------------------
    MENJALANKAN PROGRAM
    ------------------------------------------------------------

    Dengan GCC:

        gcc 08-function.c -o 08-function
        ./08-function
*/

#include <stdio.h>

/* Prototipe fungsi: tipe kembalian, nama, dan tipe parameter. */
int kuadrat(int angka);
int tambah(int a, int b);
void tampilkan_pesan(void);
void coba_ubah(int nilai);
void cek_umur(int umur);
int hitung_luas_persegi(int sisi);

int main(void)
{
    int hasil_kuadrat;
    int hasil_tambah;
    int nilai_asli;
    int hasil_luas;

    printf("=== Contoh fungsi ===\n");

    /*
        Memanggil fungsi yang tidak menerima parameter
        dan tidak mengembalikan nilai.
    */
    tampilkan_pesan();

    /*
        Angka 5 adalah argumen yang dikirim ke parameter "angka".
        Nilai yang dikembalikan fungsi disimpan ke hasil_kuadrat.
    */
    hasil_kuadrat = kuadrat(5);
    printf("Kuadrat dari 5 adalah %d\n", hasil_kuadrat);

    /*
        Fungsi menerima dua argumen, lalu mengembalikan hasilnya.
    */
    hasil_tambah = tambah(10, 7);
    printf("10 + 7 = %d\n", hasil_tambah);

    /*
        Contoh bahwa fungsi menerima salinan nilai.
        Nilai asli tetap 10 setelah coba_ubah dipanggil.
    */
    nilai_asli = 10;

    printf("\nSebelum memanggil fungsi, nilai_asli = %d\n", nilai_asli);
    coba_ubah(nilai_asli);
    printf("Setelah fungsi dipanggil, nilai_asli = %d\n", nilai_asli);

    /*
        Fungsi void dengan return; untuk keluar lebih awal.
    */
    printf("\n");
    cek_umur(-3);
    cek_umur(17);

    /*
        Variabel luas dibuat di dalam hitung_luas_persegi,
        sehingga hasilnya disimpan ke hasil_luas di main.

        Jika baris berikut diaktifkan, compiler akan error
        karena luas tidak dikenal di main:
        printf("%d", luas);
    */
    hasil_luas = hitung_luas_persegi(4);
    printf("\nLuas persegi dengan sisi 4 adalah %d\n", hasil_luas);

    return 0;
}

/*
    Definisi fungsi kuadrat.

    Parameter "angka" adalah salinan nilai yang dikirim saat
    fungsi dipanggil. return mengirim hasil kembali ke pemanggil.
*/
int kuadrat(int angka)
{
    return angka * angka;
}

/*
    Definisi fungsi tambah.

    Fungsi menerima dua parameter bertipe int dan mengembalikan
    hasil penjumlahannya.
*/
int tambah(int a, int b)
{
    return a + b;
}

/*
    Fungsi void tidak mengembalikan nilai.
    void di dalam tanda kurung berarti tidak ada parameter.
*/
void tampilkan_pesan(void)
{
    printf("Fungsi tampilkan_pesan sedang berjalan.\n");
}

/*
    Fungsi ini mengubah parameter lokal bernama nilai.
    Perubahan itu tidak mengubah variabel asli di main,
    karena nilai int dikirim sebagai salinan.
*/
void coba_ubah(int nilai)
{
    nilai = 99;
    printf("Di dalam fungsi, nilai menjadi %d\n", nilai);
}

/*
    Fungsi void dengan return; untuk keluar lebih awal
    jika umur tidak valid.
*/
void cek_umur(int umur)
{
    if (umur < 0) {
        printf("Umur tidak valid.\n");
        return;
    }

    printf("Umur valid: %d\n", umur);
}

/*
    Variabel luas hanya berlaku di dalam fungsi ini.
    Nilainya dikembalikan dengan return.
*/
int hitung_luas_persegi(int sisi)
{
    int luas = sisi * sisi;
    return luas;
}
