#include <iostream>

using namespace std;

void sapaPengguna(string nama){
	cout << "halo, " << nama << "!" <<endl
		 << "selamat datang di program ini. " << endl;
		 
}

int main()
{
	string namaPengguna;
	
	cout << "masukkan nama anda: ";
	getline (cin, namaPengguna);
	
	sapaPengguna(namaPengguna);
	
	cout << "terima kasih sudah login " << endl;
	
	return 0;
}
