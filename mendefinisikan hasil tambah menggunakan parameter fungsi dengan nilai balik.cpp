#include <iostream>

using namespace std;

int tambah(int a, int b){
	int hasil = a + b;
	return hasil;
}

int main ()
{
	int x = 7;
	int y = 5;
	
	int hasiltambah = tambah (x, y);
	
	cout << "hasil penambahan "
		 << x << "dan " << y << "adalah "
		 << hasiltambah << endl;
		 
	return 0;
}
