// 1. Deklarasikan sebuah variabel array of int, selanjutnya isi array tsb kemudian
// tampilkan isi variabel tersebut menggunakan statement for(). Ingat apabila jumlah
// deklarasi index adalah n maka nilai index-nya adalah dimulai dari 0 sampai
// dengan n-1.

#include <stdio.h>

int main() {
    int n;

    printf("Masukkan jumlah elemen array: ");
    scanf("%d", &n);

    int arr[n]; // Deklarasi array dengan ukuran n

    // Mengisi array dengan nilai
    for (int i = 0; i < n; i++) {
        printf("Masukkan elemen ke-%d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    // Menampilkan isi array
    printf("Isi array:\n");
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = %d\n", i, arr[i]);
    }

    return 0;
}
