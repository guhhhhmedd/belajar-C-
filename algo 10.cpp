#include <iostream>
using namespace std;
int main ()
{
	int angka ;
	
	do {
		cout << "masukkan angka negatif :";
		cin >> angka ;
		
	if (angka >= 0){
		cout << "angka harus negatif! coba lagi." << endl;
	}
	}while (angka >=0);
	cout << "anda telah memasukkan angka negatif:"<< angka << endl;
	return 0;
}
