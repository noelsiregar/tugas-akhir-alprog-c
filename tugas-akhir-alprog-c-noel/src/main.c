#include <stdio.h>
#include <string.h>

struct Sampah {
    char lokasi[30];
    char kategori[20];
    float kapasitas;   /* liter */
    float volume;      /* liter */
};

struct Sampah data[50];
int jumlah = 0;

void bersihkanBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void bacaTeks(char teks[], int ukuran) {
    if (fgets(teks, ukuran, stdin) == NULL) {
        teks[0] = '\0';
        return;
    }
    if (strchr(teks, '\n') == NULL) {
        bersihkanBuffer();
    }
    teks[strcspn(teks, "\n")] = '\0';
}

float bacaAngka(float min, float max) {
    float angka;
    int hasil;

    while (1) {
        hasil = scanf("%f", &angka);
        if (hasil == EOF) {
            return min;
        }
        bersihkanBuffer();
        if (hasil == 1 && angka >= min && angka <= max) {
            return angka;
        }
        printf("Input salah, masukkan angka %.0f - %.0f: ", min, max);
    }
}

float hitungPersen(int i) {
    return data[i].volume / data[i].kapasitas * 100;
}

void tampilStatus(int i) {
    float persen = hitungPersen(i);

    if (persen >= 100) {
        printf("PENUH");
    } else if (persen >= 75) {
        printf("HAMPIR PENUH");
    } else {
        printf("AMAN");
    }
}

void tampilSatu(int i) {
    printf("%-3d %-20s %-10s %8.1f %8.1f %6.1f%%  ",
           i + 1, data[i].lokasi, data[i].kategori,
           data[i].volume, data[i].kapasitas, hitungPersen(i));
    tampilStatus(i);
    printf("\n");
}

void tampilHeader() {
    printf("\n%-3s %-20s %-10s %8s %8s %7s  %s\n",
           "No", "Lokasi", "Kategori", "Volume", "Maks", "Isi", "Status");
    printf("----------------------------------------------------------------------\n");
}

void tambahData() {
    int pilih;

    if (jumlah >= 50) {
        printf("Data sudah penuh!\n");
        return;
    }

    printf("\n--- Tambah Tempat Sampah ---\n");
    printf("Lokasi: ");
    bacaTeks(data[jumlah].lokasi, 30);

    printf("Kategori (1. Organik  2. Anorganik  3. B3): ");
    pilih = (int) bacaAngka(1, 3);
    if (pilih == 1) {
        strcpy(data[jumlah].kategori, "Organik");
    } else if (pilih == 2) {
        strcpy(data[jumlah].kategori, "Anorganik");
    } else {
        strcpy(data[jumlah].kategori, "B3");
    }

    printf("Kapasitas maksimal (liter): ");
    data[jumlah].kapasitas = bacaAngka(1, 10000);

    printf("Volume saat ini (liter): ");
    data[jumlah].volume = bacaAngka(0, data[jumlah].kapasitas);

    jumlah++;
    printf("Data berhasil ditambahkan.\n");
}

void tampilData() {
    int i;

    if (jumlah == 0) {
        printf("Belum ada data.\n");
        return;
    }

    tampilHeader();
    for (i = 0; i < jumlah; i++) {
        tampilSatu(i);
    }
}

void updateVolume() {
    int no;

    if (jumlah == 0) {
        printf("Belum ada data.\n");
        return;
    }

    tampilData();
    printf("Pilih nomor data: ");
    no = (int) bacaAngka(1, jumlah);

    printf("Volume baru (liter, isi 0 jika sudah dikosongkan): ");
    data[no - 1].volume = bacaAngka(0, data[no - 1].kapasitas);
    printf("Volume berhasil diperbarui.\n");
}

void cariKategori() {
    char cari[20];
    int i, ketemu = 0;

    printf("Masukkan kategori (Organik/Anorganik/B3): ");
    bacaTeks(cari, 20);

    for (i = 0; i < jumlah; i++) {
        if (strcmp(data[i].kategori, cari) == 0) {
            if (ketemu == 0) {
                tampilHeader();
            }
            tampilSatu(i);
            ketemu++;
        }
    }

    if (ketemu == 0) {
        printf("Data tidak ditemukan.\n");
    }
}

void laporan() {
    int i, perluAngkut = 0;
    float organik = 0, anorganik = 0, b3 = 0;

    for (i = 0; i < jumlah; i++) {
        if (strcmp(data[i].kategori, "Organik") == 0) {
            organik += data[i].volume;
        } else if (strcmp(data[i].kategori, "Anorganik") == 0) {
            anorganik += data[i].volume;
        } else {
            b3 += data[i].volume;
        }

        if (hitungPersen(i) >= 75) {
            perluAngkut++;
        }
    }

    printf("\n--- Laporan Sampah ---\n");
    printf("Total tempat sampah : %d\n", jumlah);
    printf("Volume organik      : %.1f liter\n", organik);
    printf("Volume anorganik    : %.1f liter\n", anorganik);
    printf("Volume B3           : %.1f liter\n", b3);
    printf("Perlu diangkut      : %d tempat\n", perluAngkut);
}

int main() {
    int menu;

    do {
        printf("\n=============================================\n");
        printf("  SISTEM MONITORING KATEGORI DAN KAPASITAS\n");
        printf("              VOLUME SAMPAH\n");
        printf("=============================================\n");
        printf("1. Tambah tempat sampah\n");
        printf("2. Tampilkan data\n");
        printf("3. Update volume\n");
        printf("4. Cari berdasarkan kategori\n");
        printf("5. Laporan\n");
        printf("0. Keluar\n");
        printf("Pilih menu: ");
        menu = (int) bacaAngka(0, 5);

        switch (menu) {
            case 1: tambahData(); break;
            case 2: tampilData(); break;
            case 3: updateVolume(); break;
            case 4: cariKategori(); break;
            case 5: laporan(); break;
            case 0: printf("Terima kasih.\n"); break;
        }
    } while (menu != 0);

    return 0;
}