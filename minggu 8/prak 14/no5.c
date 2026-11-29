// 5. a. Definisikan sebuah fungsi float konversi(suhu, asal, tuj), untuk
// mengkonversikan suhu dari Celsius ke Fahrenheit, Celsius ke Reamur,
// Fahrenheit ke Celsius, Fahrenheit ke Reamur, Reamur ke Celsius, dan Reamur
// ke Fahrenheit. Dimana suhu adalah suhu sumber, asal adalah satuan awal suhu
// yang akan dikonversi dan tuj adalah satuan hasil konversi
// b. Tulislah prototipe fungsi untuk fungsi tersebut.
// c. Buat function main() untuk memanggil function konversi(), setelah
// sebelumnya meminta masukan nilai suhu, satuan asal dan satuan tujuannya.
// Contoh tampilan:
// Masukkan suhu sumber = 100
// Masukkan satuan asal = C
// Masukkan satuan tujuan = R
// Hasil konversi suhu 100 C = 80 R

#include <stdio.h>
float konversi(float suhu, char asal, char tuj); // prototipe fungsi

int main() {
    float suhu;
    char asal, tuj;
    printf("Masukkan suhu sumber: ");
    scanf("%f", &suhu);
    printf("Masukkan satuan asal (C/F/R): ");
    scanf(" %c", &asal);
    printf("Masukkan satuan tujuan (C/F/R): ");
    scanf(" %c", &tuj);

    float hasil = konversi(suhu, asal, tuj);
    printf("Hasil konversi suhu %.2f %c = %.2f %c\n", suhu, asal, hasil, tuj);
    return 0;
}

float konversi(float suhu, char asal, char tuj) {
    if (asal == 'C' && tuj == 'F') {
        return (suhu * 9.0 / 5.0) + 32; // Celsius ke Fahrenheit
    } else if (asal == 'C' && tuj == 'R') {
        return suhu * 4.0 / 5.0; // Celsius ke Reamur
    } else if (asal == 'F' && tuj == 'C') {
        return (suhu - 32) * 5.0 / 9.0; // Fahrenheit ke Celsius
    } else if (asal == 'F' && tuj == 'R') {
        return (suhu - 32) * 4.0 / 9.0; // Fahrenheit ke Reamur
    } else if (asal == 'R' && tuj == 'C') {
        return suhu * 5.0 / 4.0; // Reamur ke Celsius
    } else if (asal == 'R' && tuj == 'F') {
        return (suhu * 9.0 / 4.0) + 32; // Reamur ke Fahrenheit
    } else {
        printf("Satuan asal atau tujuan tidak valid.\n");
        return suhu; // Jika satuan tidak valid, kembalikan suhu asli
    }
}