#include <iostream>
using namespace std;

int main (){
	int var = 10;
	int *ptr= &var;
	
	cout << "nilai var :" << var << endl;
	cout << "alamat memory yang ditunjuk oleh ptr : " << ptr << endl;
	cout << "nilai yang disimpan di alamat tersebut : " << *ptr << endl;
	
	return 0; 

}
