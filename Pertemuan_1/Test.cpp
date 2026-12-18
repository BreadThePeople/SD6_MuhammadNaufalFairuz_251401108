#include <iostream>
using namespace std;

int main() {
    // Definisi array 3D: 2 Mahasiswa, 3 Baris, 3 Kolom
    int n1[2][3][3];

    // 1. PROSES INPUT DATA
    cout << "=== INPUT DATA NILAI MAHASISWA ===\n\n";
    for (int i = 0; i < 2; i++) {
        cout << "--- Mahasiswa ke-" << i + 1 << " ---" << endl;
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                cout << "Masukkan nilai [" << j << "][" << k << "]: ";
                cin >> n1[i][j][k];
            }
        }
        cout << endl; // Baris baru setelah selesai 1 mahasiswa
    }

    // 2. PROSES OUTPUT DATA (Menampilkan kembali data)
    cout << "=== HASIL REKAPITULASI NILAI ===\n\n";
    for (int i = 0; i < 2; i++) {
        cout << "Data Mahasiswa ke-" << i + 1 << ":" << endl;
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 3; k++) {
                cout << n1[i][j][k] << "\t"; // Menggunakan tab agar rapi seperti matriks
            }
            cout << endl; // Baris baru untuk setiap baris matriks
        }
        cout << endl;
    }

    return 0;
}