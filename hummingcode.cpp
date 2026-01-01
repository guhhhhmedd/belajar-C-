#include <iostream>
#include <vector>

using namespace std;

// Fungsi untuk menghitung bit paritas
vector<int> calculateParityBits(const vector<int>& data) {
    int p1 = data[0] ^ data[1] ^ data[2];
    int p2 = data[0] ^ data[1] ^ data[3];
    int p3 = data[0] ^ data[2] ^ data[3];

    // Gunakan cara yang lebih universal untuk mengembalikan vector
    vector<int> parityBits;
    parityBits.push_back(p1);
    parityBits.push_back(p2);
    parityBits.push_back(p3);

    return parityBits;
}

// Fungsi untuk encoding Hamming(7,4)
vector<int> encodeHamming(const vector<int>& data) {
    if (data.size() != 4) {
        throw invalid_argument("Data harus terdiri dari 4 bit!");
    }

    vector<int> parityBits = calculateParityBits(data);

    // Menyusun kode Hamming (7,4)
    vector<int> encodedData;
    encodedData.push_back(parityBits[0]); // p1
    encodedData.push_back(parityBits[1]); // p2
    encodedData.push_back(data[0]);       // d1
    encodedData.push_back(parityBits[2]); // p3
    encodedData.push_back(data[1]);       // d2
    encodedData.push_back(data[2]);       // d3
    encodedData.push_back(data[3]);       // d4

    return encodedData;
}

// Fungsi untuk mendeteksi error dalam kode Hamming(7,4)
int detectError(const vector<int>& encodedData) {
    if (encodedData.size() != 7) {
        throw invalid_argument("Data harus terdiri dari 7 bit!");
    }

    int p1 = encodedData[0] ^ encodedData[2] ^ encodedData[4] ^ encodedData[6];
    int p2 = encodedData[1] ^ encodedData[2] ^ encodedData[5] ^ encodedData[6];
    int p3 = encodedData[3] ^ encodedData[4] ^ encodedData[5] ^ encodedData[6];

    // Menghitung posisi bit error (jika ada)
    int errorPosition = p1 * 1 + p2 * 2 + p3 * 4;

    return errorPosition;
}

// Fungsi utama
int main() {
    // Data asli (4 bit)
    vector<int> data = {1, 0, 1, 1};

    // Encoding data
    vector<int> encodedData = encodeHamming(data);

    // Menampilkan data yang sudah dikodekan
    cout << "Encoded Data: ";
    for (int bit : encodedData) {
        cout << bit << " ";
    }
    cout << endl;

    // Simulasi kesalahan di bit ke-3 (indeks ke-2)
    encodedData[2] = (encodedData[2] == 0) ? 1 : 0;

    // Menampilkan data yang telah rusak
    cout << "Corrupted Data: ";
    for (int bit : encodedData) {
        cout << bit << " ";
    }
    cout << endl;

    // Mendeteksi error
    int errorPos = detectError(encodedData);

    if (errorPos == 0) {
        cout << "Tidak ada error.\n";
    } else {
        cout << "Error ditemukan di bit posisi: " << errorPos << endl;
    }

    return 0;
}

