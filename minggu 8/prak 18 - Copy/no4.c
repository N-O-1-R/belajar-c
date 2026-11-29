// Buatlah sebuah variabel array of int yang memiliki ukuran MAKS. Dengan
// menggunakan looping for(), masukkan sebanyak n data ke dalam array tsb
// kemudian carilah nilai terbesar yang ada dalam array tsb.

#include <stdio.h>
#define MAKS 100 // Definisi konstanta MAKS

int main() {
    int arr[MAKS]; // Deklarasi array dengan ukuran MAKS
    int n, i, max;

    printf("Masukkan jumlah elemen array (maks %d): ", MAKS);
    scanf("%d", &n);

    // Memastikan jumlah elemen tidak melebihi MAKS
    if (n > MAKS) {
        printf("Jumlah elemen melebihi batas maksimum (%d).\n", MAKS);
        return 1; // Keluar dari program dengan kode kesalahan
    }

    // Mengisi array dengan nilai
    for (i = 0; i < n; i++) {
        printf("Masukkan elemen ke-%d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Mencari nilai terbesar dalam array
    max = arr[0]; // Inisialisasi max dengan elemen pertama
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i]; // Update max jika ditemukan nilai yang lebih besar
        }
    }

    printf("Nilai terbesar dalam array adalah: %d\n", max);
    return 0;
}