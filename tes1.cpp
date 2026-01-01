#include <iostream>
using namespace std;

bool isfibonacci(int n) {
	int a = 0, b= 1, c = 0;
	while (c < n) {
		c = a + b;
		a = b;
		b = c;
	}
	return c == n;

}

int main() {
	int num;
	cout << "masukkan bilangan bulat positif: ";
	cin >> num;
	
	if (isfibonacci(num)){
		cout << num << " adalah bilangan fibonacci" << endl;
	}else {
		cout << num << "bukan bilangan fibonacci " << endl;
	}
	return 0;
}

