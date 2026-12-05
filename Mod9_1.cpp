#include <iostream>
using namespace std;

void updateHarga(int *arr, int ukuran) {
    for (int i = 0; i < ukuran; i++) {
        *(arr+i) = *(arr+i) + 2000;
    }
}

int main() {
    int harga[3] = {10000, 15000, 20000};

    cout << "Harga sebelum naik:" << endl;
    cout << harga[0] << endl;
    cout << harga[1] << endl;
    cout << harga[2] << endl;

    updateHarga(harga, 3);

    cout << "Harga setelah naik:" << endl;
    cout << harga[0] << endl;
    cout << harga[1] << endl;
    cout << harga[2] << endl;

    return 0;
}
