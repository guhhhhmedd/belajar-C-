#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Mahasiswa {
    string nim;
    string nama;
    double ipk;
};

int main() {
    vector<Mahasiswa> daftarMahasiswa;
    int pilihan;

    do {
       
        cout << "Menu:\n";
        cout << "1. Input Data Mahasiswa\n";
        cout << "2. Tampilkan Data Mahasiswa\n";
        cout << "3. Keluar\n";
        cout << "Pilihan Anda: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1: {
                Mahasiswa mhs;
                cout << "Masukkan NIM: ";
                cin >> mhs.nim;
                cout << "Masukkan Nama: ";
                cin.ignore();
                getline(cin, mhs.nama);
                cout << "Masukkan IPK: ";
                cin >> mhs.ipk;

                
                daftarMahasiswa.push_back(mhs);
                cout << "Data mahasiswa berhasil dimasukkan.\n";
                break;
            }
            case 2: {
                if (daftarMahasiswa.empty()) {
                    cout << "Belum ada data mahasiswa yang dimasukkan.\n";
                } else {
                    cout << "Data Mahasiswa:\n";
                    for (size_t i = 0; i < daftarMahasiswa.size(); ++i) {
                        cout << "Mahasiswa " << i + 1 << ":\n";
                        cout << "NIM: " << daftarMahasiswa[i].nim << endl;
                        cout << "Nama: " << daftarMahasiswa[i].nama << endl;
                        cout << "IPK: " << daftarMahasiswa[i].ipk << endl;
                        cout << endl;
                    }
                }
                break;
            }
            case 3: {
                cout << "Terima kasih!\n";
                break;
            }
            default: {
                cout << "Pilihan tidak valid. Silakan coba lagi.\n";
                break;
            }
        }
    } while (pilihan != 3);

    return 0;
}
