#include <iostream>
#include <string>
#include <vector>

using namespace std;

struct Mahasiswa {
    string nama;
    string nim;
    int nilai;
};

int main() {
    int jumlahMahasiswa;
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlahMahasiswa;

    vector<Mahasiswa> daftarMahasiswa(jumlahMahasiswa);

    for (int i = 0; i < jumlahMahasiswa; ++i) {
        cout << "\nData untuk Mahasiswa " << i+1 << "\n";
        cout << "Nama: ";
        cin >> daftarMahasiswa[i].nama;
        cout << "NIM: ";
        cin >> daftarMahasiswa[i].nim;
        cout << "Nilai: ";
        cin >> daftarMahasiswa[i].nilai;
    }

    cout << "\nData Mahasiswa : \n";
    for (int i = 0; i < jumlahMahasiswa; ++i) {
        cout << "\nMahasiswa " << i+1 << "\n";
        cout << "Nama: " << daftarMahasiswa[i].nama << endl;
        cout << "NIM: " << daftarMahasiswa[i].nim << endl;
        cout << "NILAI: " << daftarMahasiswa[i].nilai << endl;
    }

    return 0;
}

