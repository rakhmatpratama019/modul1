#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "input: ";
    cin >> n;

    cout << "output:" << endl;

    for (int baris = n; baris >= 0; baris--) {
        for (int s = 0; s < (n - baris) * 2; s++) {
            cout << " ";
        }

        for (int i = baris; i >= 1; i--) {
            cout << i << " ";
        }

        cout << "*";

        for (int i = 1; i <= baris; i++) {
            cout << " " << i;
        }

        cout << endl;
    }

    return 0;
}