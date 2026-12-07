
  #include <stdio.h>
  #include <string.h>

  #define MAX 100

    struct Kas {
    char nama[50];
    char keterangan[100];
    int jumlah;
    char jenis[10];
    char tanggal[20];
    };

    struct Kas daftarKas[MAX];
    int jumlahData = 0;
    char daftarMahasiswa[MAX][50] = {"Agus", "Budi", "Caca", "Doni", "Asep"};
    int jumlahMahasiswa = 5;

    void tambahMahasiswa() {
    if (jumlahMahasiswa >= MAX) {
        printf("\nDaftar Mahasiswa sudah penuh (maks %d)!\n", MAX);
    return;
    }
    printf("\n#### TAMBAH MAHASISWA ####\n");
    printf("Nama baru: ");
    scanf(" %49[^\n]", daftarMahasiswa[jumlahMahasiswa]);
    jumlahMahasiswa++;
    printf("Berhasil ditambah!\n");
    }

    void tampilkanMahasiswa() {
      printf("\n--- DAFTAR Mahasiswa (%d Anggota) ---\n", jumlahMahasiswa);
    if (jumlahMahasiswa == 0) {
        printf("Belum ada.\n");
    return;
    }
    for (int i = 0; i < jumlahMahasiswa; i++) {
        printf("[%d] %s\n", i + 1, daftarMahasiswa[i]);
      }
    }

    void tambahKas(const char *jenis) {
    if (jumlahData >= MAX) {
        printf("\nData kas sudah penuh (maks %d)!\n", MAX);
    return;
    }
    printf("\n=== KAS %s ===\n", jenis);
    tampilkanMahasiswa();
    printf("Nama: ");
    scanf(" %49[^\n]", daftarKas[jumlahData].nama);
    printf("Keterangan: ");
    scanf(" %99[^\n]", daftarKas[jumlahData].keterangan);
    printf("Jumlah (Rp): ");
    scanf("%d", &daftarKas[jumlahData].jumlah);
    printf("Tanggal: ");
    scanf(" %19[^\n]", daftarKas[jumlahData].tanggal);
    strcpy(daftarKas[jumlahData].jenis, jenis);
    jumlahData++;
    printf("Berhasil disimpan!\n");
    }

    void tampilkanSemua() {
    printf("\n--- DAFTAR KAS (%d data) ---\n", jumlahData);
    if (jumlahData == 0) {
        printf("Belum ada data kas.\n");
        return;
    }
    for (int i = 0; i < jumlahData; i++) {
        printf("[%d] %s | %s | %s | Rp %d | %s\n", i + 1,
               daftarKas[i].tanggal, daftarKas[i].nama,
               daftarKas[i].jenis, daftarKas[i].jumlah,
               daftarKas[i].keterangan);
       }
     }

    void lihatSaldo() {
    int masuk = 0, keluar = 0;
    for (int i = 0; i < jumlahData; i++) {
        if (strcmp(daftarKas[i].jenis, "masuk") == 0) {
            masuk += daftarKas[i].jumlah;
        } else if (strcmp(daftarKas[i].jenis, "keluar") == 0) {
            keluar += daftarKas[i].jumlah;
        }
    }
    printf("\nTotal Masuk : Rp %d\n", masuk);
    printf("Total Keluar: Rp %d\n", keluar);
    printf("Saldo       : Rp %d\n", masuk - keluar);
    }

    void sortingKas() {
    if (jumlahData == 0) {
        printf("\nData kas masih kosong!\n");
    return;
    }
    printf("\n=== Jumlah Terbesar -> Terkecil ===\n");
    for (int i = 0; i < jumlahData - 1; i++) {
        for (int j = 0; j < jumlahData - i - 1; j++) {
            if (daftarKas[j].jumlah < daftarKas[j + 1].jumlah) {
                struct Kas temp = daftarKas[j];
                daftarKas[j] = daftarKas[j + 1];
                daftarKas[j + 1] = temp;
            }
        }
    }
    printf("Berhasil diurutkan!\n");
    tampilkanSemua();
    }

    void cekBelumBayar() {
    char target[100];
    printf("\n=== CEK BELUM BAYAR ===\n");
    if (jumlahMahasiswa == 0) {
        printf("Belum ada Mahasiswa terdaftar.\n");
    return;
    }
    printf("Keterangan: ");
    scanf(" %99[^\n]", target);

    printf("Yang BELUM Bayar '%s':\n", target);
    int adaBelum = 0;
    for (int i = 0; i < jumlahMahasiswa; i++) {
        int sudah = 0;
        for (int j = 0; j < jumlahData; j++) {
            if (strcmp(daftarKas[j].nama, daftarMahasiswa[i]) == 0 &&
                strcmp(daftarKas[j].jenis, "masuk") == 0 &&
                strstr(daftarKas[j].keterangan, target) != NULL) {
                sudah = 1;
                break;
            }
        }
        if (!sudah) {
            printf(" - %s\n", daftarMahasiswa[i]);
            adaBelum = 1;
        }
    }
    if (!adaBelum) {
        printf("Semua sudah lunas!\n");
    }
    }

    int main() {
    int pilih;
    do {
        printf("\n~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf(" UANG KAS MKB-1B\n");
        printf("~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("1. Tambah Mahasiswa\n");
        printf("2. Lihat Daftar Mahasiswa\n");
        printf("3. Kas Masuk\n");
        printf("4. Kas Keluar\n");
        printf("5. Lihat Semua & Saldo\n");
        printf("6. Urutkan Jumlah Terbesar\n");
        printf("7. Cek Belum Bayar\n");
        printf("0. Selesai / Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilih);

        if (pilih == 1) tambahMahasiswa();
        else if (pilih == 2) tampilkanMahasiswa();
        else if (pilih == 3) tambahKas("masuk");
        else if (pilih == 4) tambahKas("keluar");
        else if (pilih == 5) { tampilkanSemua(); lihatSaldo(); }
        else if (pilih == 6) sortingKas();
        else if (pilih == 7) cekBelumBayar();
        else if (pilih == 0) printf("Program selesai. Terima kasih!\n");
        else printf("Pilihan salah!\n");
    } while (pilih != 0);

    return 0;
    }
