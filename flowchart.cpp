#include <iostream>
#include <string>

using namespace std;

int main() {
    int jumlahMahasiswa;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlahMahasiswa;

    string namaMahasiswa[jumlahMahasiswa];
    double nilaiRataRata[jumlahMahasiswa];

   
    for (int i = 0; i < jumlahMahasiswa; ++i) {
        cout << "Masukkan jumlah nilai untuk mahasiswa ke-" << i+1 << ": ";
        cin >> namaMahasiswa[i];

        cout << "Masukkan nilai untuk mahasiswa " << namaMahasiswa[i] << " :"  << endl;
        int totalNilai = 0;
        for (int j = 0; j < 3; ++j) {
            int nilaiInput;
            cout << "Nilai " << j+1 << ": ";
            cin >> nilaiInput;
            totalNilai += nilaiInput;
        }

        nilaiRataRata[i] = static_cast<double>(totalNilai) / 3;
    }

    cout << "\nNilai rata-rata untuk setiap mahasiswa:\n";
    for (int i = 0; i < jumlahMahasiswa; ++i) {
        cout << "Mahasiswa: " << namaMahasiswa[i] << ", Rata-rata: " << nilaiRataRata[i] << endl;
    }

    return 0;
}


