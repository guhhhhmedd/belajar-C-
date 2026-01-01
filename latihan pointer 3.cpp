#include <iostream>
using namespace std;

void swap(int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
		
}

int main(){
	int num1, num2;
	
	cout << "masukkan nilai pertama :";
	cin >> num1;
	cout << "masukkan nilai kedua :";
	cin >> num2;
	
	cout << "sebelum pertukaran :" << endl;
	cout << "nilai pertama :" << num1 << endl;
	cout << "nilai kedua   :" << num2 << endl;
	
	swap (&num1, &num2);
	
	cout << "setelah pertukaran :" << endl;
	cout << "nilai pertama :" << num1 << endl;
	cout << "nilai kedua   :" << num2 << endl;

	return 0;
	
}
