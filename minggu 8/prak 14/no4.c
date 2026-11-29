// 4. a. Definisikan sebuah fungsi radian() yang berfungsi untuk mengkonversi
// besaran sudut dari derajat ke radian dengan rumus sbb : rad = drjt / 180.0f * PI.
// Fungsi tersebut memiliki sebuah parameter yaitu derajat yang akan dikonversi,
// dan memiliki sebuah return value berupa hasil konversi dalam radian.
// b. Tulislah prototipe fungsi untuk fungsi tersebut.
// c. Buat function main untuk memanggil function radian(), setelah sebelumnya
// meminta masukan nilai derajat yang akan dikonversi.
// d. Definisikan PI sebagai sebuah konstanta yang bernilai : 3.14159f
// Contoh Input : derajat = 90
// Output : derajat dalam radian = 0.5

#include <stdio.h>
#define PI 3.14159f // Definisi konstanta PI 

float radian(float derajat); // prototipe fungsi

int main() {
    float derajat;
    printf("Masukkan nilai derajat: ");
    scanf("%f", &derajat);
    float hasil = radian(derajat);
    printf("Derajat dalam radian = %.5f\n", hasil);
    return 0;
}

float radian(float derajat) {
    return derajat / 180.0f * PI;
}