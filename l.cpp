#include <iostream>
#include <queue>
#include <string>

using namespace std;

class AntrianAtmBank {
private:
    queue<string> PelangganQueue;
    int Pengumumanjumlahantrian ;
    int jumlahAntrian;

public:
    AntrianAtmBank(int tellers) {
        Pengumumanjumlahantrian = tellers;
        jumlahAntrian = 1;
    }

    void enqueue(const string& NamaPelanggan) {
        PelangganQueue.push(NamaPelanggan);
        cout << "Nasabah " << NamaPelanggan << " telah masuk ke dalam antrian." << endl; 
        display();
    }

    void dequeue() {
        if (!PelangganQueue.empty()) {
            string pelanggan = PelangganQueue.front();
            PelangganQueue.pop();
            cout << "Teller " << Pengumumanjumlahantrian << " sedang melayani nasabah " << pelanggan << "." << endl; 
            jumlahAntrian = (Pengumumanjumlahantrian % jumlahAntrian) + 1;
            display();
        } else {
            cout << "Antrian kosong. Tidak ada nasabah yang tersisa." << endl;
        }
    }

    void display() {
        if (!PelangganQueue.empty()) {
            cout << "Antrian saat ini: " << endl;
            queue<string> temp = PelangganQueue;
            while (!temp.empty()) {
                cout << temp.front() << " "<< endl;
                temp.pop();
            }
            cout << endl;
        } else {
            cout << "Antrian kosong. Tidak ada nasabah yang tersisa." << endl;
        }
    }
};

int main() {
    AntrianAtmBank bank(3); 
    bank.enqueue("rocket");
    bank.enqueue("lyla");
    bank.enqueue("floor");
    bank.enqueue("teef");
    bank.enqueue("groot");

    
    bank.dequeue();
    bank.dequeue();

    
    bank.enqueue("Nebula");
    bank.enqueue("Gamora");

    
    bank.dequeue();

    return 0;
}

