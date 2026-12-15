#include <iostream>
using namespace std;

void cetakSatuan(int n) {
    switch (n) {
        case 1: cout << "satu";   break;
        case 2: cout << "dua";    break;
        case 3: cout << "tiga";   break;
        case 4: cout << "empat";  break;
        case 5: cout << "lima";   break;
        case 6: cout << "enam";   break;
        case 7: cout << "tujuh";  break;
        case 8: cout << "delapan"; break;
        case 9: cout << "sembilan"; break;
    }
}

int main() {
    int angka;

    cout << "Masukkan angka (0 - 100): ";
    cin >> angka;

    if (angka < 0 || angka > 100) {
        cout << "Angka harus berada pada rentang 0 sampai 100!" << endl;
        return 0;
    }

    cout << angka << " : ";

    if (angka == 0) {
        cout << "nol";
    } else if (angka == 100) {
        cout << "seratus";
    } else if (angka < 10) {
        cetakSatuan(angka);
    } else if (angka == 10) {
        cout << "sepuluh";
    } else if (angka == 11) {
        cout << "sebelas";
    } else if (angka < 20) {
        cetakSatuan(angka % 10);
        cout << " belas";
    } else {
        cetakSatuan(angka / 10);
        cout << " puluh";
        if (angka % 10 != 0) {
            cout << " ";
            cetakSatuan(angka % 10);
        }
    }

    cout << endl;
    return 0;
}