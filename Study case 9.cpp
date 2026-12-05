#include <iostream>
using namespace std;

void swap(int *A, int *B) {
    int temp = *A;
    *A = *B;
    *B = temp;
}

int main() {
    int A = 10, B = 20;

    cout << "Sebelum ditukar:" << endl;
    cout << "A = " << A << endl;
	cout << "B = " << B << endl;

    swap(&A, &B);

    cout << "Setelah ditukar:" << endl;
    cout << "A = " << A << endl;
	cout << "B = " << B << endl;

    return 0;
}
