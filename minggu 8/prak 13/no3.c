#include <stdio.h>

void kuadrat(float n); // prototipe fungsi

void kuadrat(float n) {
    float hasil = n * n;
    printf("Hasil kuadrat dari %.2f adalah %.2f\n", n, hasil);
}

int main() {
    float n;
    printf("Masukkan nilai n: ");
    scanf("%f", &n);
    kuadrat(n);
    return 0;
}