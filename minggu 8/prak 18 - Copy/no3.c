// Buat penjumlahan dua matriks A[2][2]dengan B[2][2]. Hasil penjumlahan
// tersebut disimpan dalam matrik C. Tampilkan di layar masing-masing isi dari
// matriks A, B dan C
// Catatan modifikasi (gunakan nested loop) :
// - indeks MAKS dibuat konstanta
// - variabel ordo matriks diinputkan
// - memungkinkan pengulangan proses dengan menginputkan ordo yang lain

#include <stdio.h>

int main() {
    const int MAKS = 10; // Konstanta untuk ukuran maksimum matriks
    int A[MAKS][MAKS], B[MAKS][MAKS], C[MAKS][MAKS];
    int i, j, ordo;

    printf("Masukkan ordo matriks (maks %d): ", MAKS);
    scanf("%d", &ordo);

    // Input matriks A
    printf("Masukkan elemen matriks A:\n");
    for (i = 0; i < ordo; i++) {
        for (j = 0; j < ordo; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &A[i][j]);
        }
    }

    // Input matriks B
    printf("Masukkan elemen matriks B:\n");
    for (i = 0; i < ordo; i++) {
        for (j = 0; j < ordo; j++) {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &B[i][j]);
        }
    }

    // Penjumlahan matriks A dan B ke dalam C
    for (i = 0; i < ordo; i++) {
        for (j = 0; j < ordo; j++) {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    // Tampilkan hasil penjumlahan matriks C
    printf("Hasil penjumlahan matriks C:\n");
    for (i = 0; i < ordo; i++) {
        for (j = 0; j < ordo; j++) {
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}