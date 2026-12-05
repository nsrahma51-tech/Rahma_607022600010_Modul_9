#include <iostream>
using namespace std;

int main() {
    int x = 100;
    int *ptr_x = &x;

    *ptr_x = 200;

    cout << "Nilai x sekarang: " << x;

    return 0;
}
