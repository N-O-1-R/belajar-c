#include <stdio.h>

int ganjil(); // prototipe fungsi

int main() {
    ganjil();
    return ganjil(); // Memanggil fungsi ganjil() dan mengembalikan nilainya sebagai nilai keluar dari program
}

int ganjil() {
    int n;
    printf("Masukkan sebuah bilangan bulat: ");
    scanf("%d", &n);

    if (n % 2 != 0) {
        printf("%d adalah bilangan ganjil.\n", n);
        return 1; // Mengembalikan nilai 1 jika bilangan ganjil
    } else {
        printf("%d adalah bilangan genap.\n", n);
        return 0; // Mengembalikan nilai 0 jika bukan bilangan ganjil
    }
}