#include <iostream>

using namespace std;

int main(){
	int nomorHari;
	
	nomorHari = 10;
	
	switch (nomorHari)
	{
		case 1:
			cout << "Hari Minggu" << endl;
			break;
		case 2:
			cout << "Hari Senin" << endl;
			break;
		case 3:
			cout << "Hari Selasa" << endl;
			break;
		case 4:
			cout << "Hari Rabu" << endl;
			break;
		case 5: 
			cout << "Hari kamis" << endl;
			break;
		case 6:
			cout << "Hari jumat" << endl;
			break;
		case 7:
			cout << "Hari Sabtu" << endl;
			break;
		default:
			cout << "Nomor Hari Tidak Valid" << endl;
			break;
			
			
	   }  
	   
			 
		return 0;			
}
