#include <iostream>
using namespace std;

int main() {
    float a, b;
    float jumlah, selisih, kali, bagi;

    cout << "Masukkan bilangan pertama : ";
    cin >> a;
    cout << "Masukkan bilangan kedua   : ";
    cin >> b;

    jumlah  = a + b;
    selisih = a - b;
    kali    = a * b;

    cout << endl;
    cout << "Hasil penjumlahan : " << a << " + " << b << " = " << jumlah << endl;
    cout << "Hasil pengurangan : " << a << " - " << b << " = " << selisih << endl;
    cout << "Hasil perkalian   : " << a << " * " << b << " = " << kali << endl;

    // pembagian: pembagi tidak boleh nol
    if (b != 0) {
        bagi = a / b;
        cout << "Hasil pembagian   : " << a << " / " << b << " = " << bagi << endl;
    } else {
       cout << "Hasil pembagian   : tidak dapat dilakukan (pembagi bernilai 0)" << endl;
    }

    return 0;
}