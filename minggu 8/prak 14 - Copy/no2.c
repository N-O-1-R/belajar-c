// Buatlah program untuk menghitung faktorial dengan menggunakan 2 fungsi
// (main() dan faktorial()). Fungsi faktorial() memberikan return
// value bertipe long int yang akan dicetak ke layar dalam fungsi main().
// Contoh Input : n = 4
// Output : Hasil faktorialnya = 24

#include <stdio.h>

long int faktorial(int n); // prototipe fungsi

int main() {
    int n;
    printf("Masukkan nilai n: ");
    scanf("%d", &n);
    long int hasil = faktorial(n);
    printf("Hasil faktorialnya = %ld\n", hasil);
    return 0;
}

long int faktorial(int n) {
    if (n == 0 || n == 1) {
        return 1; // Faktorial dari 0 atau 1 adalah 1
    } else {
        return n * faktorial(n - 1); // Rekursi untuk menghitung faktorial
    }
}   