#include <iostream>
using namespace std;

int main(){
	
	int num = 20;
	int *ptr= &num;
	
	cout << "nilai num:" << num<< endl;
	cout << "alamat memory yang dituju ptr: " << ptr << endl;
	cout << "nilai yang disimpan di alamat num: "<< *ptr << endl;
	
	return 0;
	
	}
