#include <iostream>
using namespace std;

int main() {
    const int MAX = 5;   // maksimal elemen
    int stack[MAX];
    int top = -1;        // posisi awal stack kosong

    // Data yang mau dimasukkan
    int data[5] = {10, 20, 30, 40, 50};

    // Push elemen pakai while
    int i = 0;
    while (i < MAX) {
        top++;
        stack[top] = data[i];
        cout << data[i] << " masuk ke stack." << endl;
        i++;
    }

    // Cetak isi stack pertama kali
    cout << "Isi stack: ";
    int j = top;
    while (j >= 0) {
        cout << stack[j] << " ";
        j--;
    }
    cout << endl;

    // Pop elemen pakai while
    while (top >= 0) {
        cout << stack[top] << " keluar dari stack." << endl;
        top--;

        if (top >= 0) {
            cout << "Isi stack: ";
            j = top;
            while (j >= 0) {
                cout << stack[j] << " ";
                j--;
            }
            cout << endl;
        }
    }

    cout << "Stack kosong!" << endl;

    return 0;
}