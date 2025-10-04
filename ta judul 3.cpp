#include <iostream>
using namespace std;

int main() {
    const int x = 11;
    int data[x + 1] = {21, 8, 20, 6, 9, 25, 26, 29, 2, 14, 0}; 
    int target; 
    int i = 0;  
    int flag = 0; 

    cout << "Masukkan nomor buku yang ingin dicari : ";
    cin >> target;

    data[x] = target;

    while (data[i] != target) {
        i++; 
    }

    if (i < x) {
        flag = 1; 
    }

    if (flag == 1) {
        cout << "Nomor buku ditemukan pada rak buku ke " << i << endl;
    } else {
        cout << "Nomor buku tidak ditemukan" << endl;
    }

    return 0;
}
