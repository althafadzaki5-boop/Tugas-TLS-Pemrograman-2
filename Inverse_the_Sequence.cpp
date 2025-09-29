#include <iostream>
#include <string>
using namespace std;

// Fungsi reverse buatan sendiri
void reverseArray(int arr[], int n) {
    int i = 0, j = n - 1;
    while (i < j) {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        i++;
        j--;
    }
}

// Fungsi Encode: teks asli -> sandi
string encode(string plain) {
    int n = plain.size();
    int ascii[100];   // array untuk simpan kode ASCII

    // Simpan ASCII tiap karakter
    for (int i = 0; i < n; i++) {
        ascii[i] = (int)plain[i];
    }

    // Balik urutan array
    reverseArray(ascii, n);

    // Gabungkan jadi string sandi (dipisah dengan '-')
    string sandi = "";
    for (int i = 0; i < n; i++) {
        sandi += to_string(ascii[i]);
        if (i != n - 1) sandi += "-";
    }
    return sandi;
}

// Fungsi Decode: sandi -> teks asli
string decode(string sandi) {
    int ascii[100], n = 0;
    string temp = "";

    // Ambil angka dari string sandi
    for (int i = 0; i < sandi.size(); i++) {
        if (sandi[i] == '-') {
            ascii[n++] = stoi(temp);
            temp = "";
        } else {
            temp += sandi[i];
        }
    }
    ascii[n++] = stoi(temp); // angka terakhir

    // Balik lagi ke urutan asli
    reverseArray(ascii, n);

    // Ubah ke karakter
    string plain = "";
    for (int i = 0; i < n; i++) {
        plain += (char)ascii[i];
    }
    return plain;
}

int main() {
    string teks;
    cout << "Masukkan teks asli: ";
    getline(cin, teks);

    // Encode
    string sandi = encode(teks);
    cout << "Hasil Encode: " << sandi << endl;

    // Decode
    string asli = decode(sandi);
    cout << "Hasil Decode: " << asli << endl;

 return 0;
}
