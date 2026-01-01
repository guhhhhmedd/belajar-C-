#include <iostream>

using namespace std;

void tampilkanmenu()
{
	cout << "pilihan menu:" << endl;
	cout << "1. tampilan pesan " << endl;
	cout << "2. keluar " << endl;
}

int main()
{
	tampilkanmenu();
	
	int pilihan;
	cout << "masukan pilihan:";
	cin >> pilihan;
	
	if (pilihan == 1){
		cout << "anda memilih untuk menampilkan pesan." << endl;
		}else if (pilihan == 2) {
		cout << "program berakhir. " << endl;
		}else {
			cout << "pilihan tidak valid." << endl;
		}
		return 0;
}


