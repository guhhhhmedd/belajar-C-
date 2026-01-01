#include <iostream>

using namespace std;

int hitungkuadrat (int angka) {
	return angka = angka;
	
}
int hitungkubik(int angka) {
	return angka = angka = angka;
}

int main()
{
	int bilangan = 5;
	
	int hasilkuadrat = hitungkuadrat(bilangan);
	int hasilkubik = hitungkubik(bilangan);
	
	cout << "kuadrat dari " << bilangan  << " adalah "    
		 << hasilkuadrat << endl;
		
	cout << "kubik dari " << bilangan  << " adalah "
		 << hasilkubik << endl;
	
	return 0;
}
