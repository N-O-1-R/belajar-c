// Buatlah fungsi prima(), yang memberikan nilai balik 1 bila bilangan yang
// dimasukkan adalah prima, dan 0 bila bukan bilangan prima.
// Contoh Input : n = 23
// Output : 23 adalah bilangan prima

#include <stdio.h>

int prima(int n); // prototipe fungsi

int main() {
    int n;
    printf("Masukkan nilai n: ");
    scanf("%d", &n);
    if (prima(n)) {
        printf("%d adalah bilangan prima\n", n);
    } else {
        printf("%d bukan bilangan prima\n", n);
    }
    return 0;
}

int prima(int n) {
    if (n <= 1) {
        return 0; // Bilangan kurang dari atau sama dengan 1 bukan bilangan prima
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return 0; // Bilangan habis dibagi oleh i, bukan bilangan prima
        }
    }
    return 1; // Bilangan adalah bilangan prima
}