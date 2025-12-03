#include <iostream>
using namespace std;

// Fungsi rekursif untuk menghitung a^b
long long dayaRekursif(long long a, int b) {
    cout << "Menghitung " << a << "^" << b << "...\n";
    
    // Basis kasus
    if (b == 0) {
        cout << "Basis kasus tercapai: hasilnya 1\n";
        return 1;
    }
    if (b < 0) {
        cout << "Eksponen negatif tidak didukung!\n";
        return -1; // tanda error
    }

    // Rekursi
    return a * dayaRekursif(a, b - 1);
}

int main() {
    long long basis;
    int eksponen;

    cout << "=== Mesin Waktu Pangkat Rekursif ===" << endl;
    cout << "Masukkan basis dan eksponen (contoh: 3 4): ";
    cin >> basis >> eksponen;

    long long hasil = dayaRekursif(basis, eksponen);

    if (hasil != -1) {
        cout << "Hasil akhir: " << basis << "^" << eksponen << " = " << hasil << endl;
    } else {
        cout << "Perhitungan gagal karena eksponen negatif." << endl;
    }

    return 0;
}