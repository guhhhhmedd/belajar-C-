#include <iostream>

using namespace std;

int main()
{
	int tinggi ;
	
	cout << "masukkan tinggi segitiga: ";
	cin >> tinggi;
	
	for (int i = 1; i<= tinggi ; i++){
		for (int j = 1; j <= 1; j++){
			cout << "* ";
		}
		cout << endl;
	}
}
