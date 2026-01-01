#include <iostream>
#include <cstdlib>
using namespace std;

int main(){

int Panjangarray;

cout << "masukkan nilai untuk panjang array :" ;
cin >> Panjangarray;

int *array = new int[Panjangarray];

for (int i=0; i < Panjangarray; i++ ) {
	*(array + i) = rand() % 100;
}

cout << " nilai dalam array adalah: ";
for (int i=0; i<Panjangarray; i++){
	cout << *(array + i) << " " ;
}
cout << endl;

delete[] array;

return 0;
}

