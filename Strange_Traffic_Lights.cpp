#include <iostream>
using namespace std;

int main() {
    int waktu;
    cout << "Masukkan detik ke-berapa: ";
    cin >> waktu;

    int status = waktu % 3;   // sisa bagi 3 menentukan lampu

    if (status == 0) {
        cout << "Lampu: Merah" << endl;
    } else if (status == 1) {
        cout << "Lampu: Hijau" << endl;
    } else {
        cout << "Lampu: Kuning" << endl;
    }

    return 0;
}
