// Deret fibonacci adalah deret yang dimulai dengan dua angka yang bernilai 0 dan
// 1, kemudian deret ketiga ditentukan dari penjumlahan kedua angka tersebut,
// sedangkan deret keempat ditentukan dari dua angka sebelumnya begitu
// seterusnya. Sehingga didapatkan deret fibonanci sebagai berikut: 0 1 1 2 3 5
// 8 13 21 ...
// Buatlah program untuk meminta input dari user berupa sebuah bilangan,
// kemudian tampilkan deret fibonacci mulai dari 1 sampai dengan bilangan tsb.

#include <stdio.h>

int main() {
    int n;
    printf("Masukkan sebuah bilangan: ");
    scanf("%d", &n);

    int a = 0, b = 1, next;
    printf("Deret Fibonacci hingga %d:\n", n);
    while (b <= n) {
        printf("%d ", b);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");
    return 0;
}