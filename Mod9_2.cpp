#include <iostream>
using namespace std;

void hitung(int panjang, int lebar, int *luas, int *keliling) {
    *luas = panjang * lebar;
    *keliling = 2 * (panjang + lebar);
}

int main() {
    int panjang, lebar, luas, keliling;

    cout << "Masukkan panjang: ";
    cin >> panjang;

    cout << "Masukkan lebar: ";
    cin >> lebar;

    hitung(panjang, lebar, &luas, &keliling);

    cout << "Luas = " << luas << endl;
    cout << "Keliling = " << keliling << endl;

    return 0;
}
