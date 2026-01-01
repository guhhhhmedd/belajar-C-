#include <iostream>

using namespace std;

int main()

{
	int x =0;
	int y =1;
	
	cout << "ganjil : " << endl;
	while (x < 30)
	{
		x = x + 1;
		cout << x << " ";
		x++;
	}
	cout << endl;
	
	cout << "genap : " << endl;
	while (y < 30)
	{
		y = y + 1;
		cout << y << " ";
		y++;
	}
	cout << endl;
	
	return 0;
}
