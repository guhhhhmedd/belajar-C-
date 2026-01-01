#include <iostream>

using namespace std;

int main()
{
	int usia;
	
	cout << "program percabangan\n";
	cout << "===================\n";
	cout << "usia = "; cin >> usia;
	
	if (usia <=10)
		cout << "anak-anak";
	else if (usia <= 17)
			cout << "remaja";    
		else if (usia <=59)
				cout << "dewasa";
				else if (usia >=100)
					cout << "usia tidak valid"; 
					
}
