#include <iostream>
using namespace std;

// fungsi untuk menukar dua buah elemen
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}


// fungsi untuk memilih pivot
int partition(int arr[], int low, int high) {
    int pivot = arr[high]; // memilih elemen terakhir sebagai pivot
    int i = low - 1; // indeks elemen yang lebih kecil

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) { // jika elemen saat ini lebih kecil dari pivot
            i++;
            swap(arr[i], arr[j]); // tukar elemen
        }
    }
    swap(arr[i + 1], arr[high]); // tukar pivot ke posisi yang benar
    return i + 1; // kembalikan indeks pivot
}


// fungsi rekursif
void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high); // pi adalah indeks pivot

        // rekursif pada bagian kiri dan kanan pivot
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}


int main() {
    int n;
    cout << "Masukkan jumlah elemen data: ";
    cin >> n;

    int data[n];
    cout << "Masukkan elemen-elemen data: \n";
    for (int i = 0; i < n; i++) {
        cin >> data[i];
    }

    // Panggil fungsi Quick Sort untuk mengurutkan data
    quickSort(data, 0, n - 1);

    cout << "Data setelah diurutkan dari terkecil hingga terbesar:\n";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }
    cout << endl;

    return 0;
}