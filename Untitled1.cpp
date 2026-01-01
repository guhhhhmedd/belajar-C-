#include <iostream>

using namespace std;

double hitungVolumeBalok(double panjang, double lebar, double tinggi);

int main() {
    
    double panjang, lebar, tinggi;

    
    std::cout << "Masukkan panjang balok: ";
    std::cin >> panjang;

    
    std::cout << "Masukkan lebar balok: ";
    std::cin >> lebar;

    
    std::cout << "Masukkan tinggi balok: ";
    std::cin >> tinggi;

    double volume = hitungVolumeBalok( panjang,  lebar,  tinggi);

    std::cout << "Volume balok adalah: " << volume << std::endl;

    return 0;
}

double hitungVolumeBalok(double panjang, double lebar, double tinggi) {
    return panjang * lebar * tinggi;}
