#include <iostream>
using namespace std;

system ("cls");
int main () {
    int n;
    cout << "Masukkan jumlah elemen array: ";
    cin >> n;

    int* arr = new int[n];

    //Menerima inputan user
    cout << "Masukkan" >> n << " elemen array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    //Output hasil
    cout << "isi array : ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    delete[] arr;
    return 0;
}