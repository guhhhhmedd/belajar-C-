#include <iostream>

using namespace std;

int main ()
{
	string nim, nama;
	int usia;
	char gender;
	
	cout << "program data mahasiswa sederhana\n";
	cout << "======================================\n";
	cout << "input nim		="; getline(cin, nim);
	cout << "input nama		="; getline(cin, nama);
	cout << "input usia		="; cin >> usia;
	cout << "jenis kelamin		="; cin >> gender;
	
	cout << "\nberikut ini adalah data yang anda masukan: \n";
	
	cout << "=============================================\n\n";
	cout << nim << " | "
		 << nama << " | "
		 << usia << " | "
		 << gender;
	cout << "\n\n==========================================\n";
	return 0;
}
