#include <iostream>

using namespace std;

int HitungVolumeBalok (int panjang, int lebar, int tinggi){

	return panjang * lebar * tinggi;
}
int main()	{
	
	int panjang, lebar, tinggi;
	
	cout << "Masukkan panjang balok: ";
    cin >> panjang;

    
    cout << "Masukkan lebar balok: ";
    cin >> lebar;

    
    cout << "Masukkan tinggi balok: ";
    cin >> tinggi;
    
    int volume = HitungVolumeBalok(panjang, lebar, tinggi);
    
    cout << "Volume balok adalah: " << volume << endl;
    
    return 0;
	}
