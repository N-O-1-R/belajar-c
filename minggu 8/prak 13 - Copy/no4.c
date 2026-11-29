#include <stdio.h>

void Cn(int n); // prototipe fungsi
void Sn(int n); // prototipe fungsi

int main() {
    int n;
    printf("Masukkan nilai n: ");
    scanf("%d", &n);
    Cn(n);
    Sn(n);
    return 0;
}

void Cn(int n) {
    int hasil = 1; // C0 = 1
    for (int i = 1; i <= n; i++) {
        hasil = 2 * hasil + 1; // Cn = 2 * Cn-1 + 1
    }
    printf("Cn untuk n=%d adalah %d\n", n, hasil);
}

void Sn(int n) {
    int hasil = 0; // S1 = 0
    for (int i = 2; i <= n; i++) {
        hasil = hasil + i - 1; // Sn = Sn-1 + n - 1
    }
    printf("Sn untuk n=%d adalah %d\n", n, hasil);
}