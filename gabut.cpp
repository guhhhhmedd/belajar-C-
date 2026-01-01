#include<iostream>

using namespace std;
int main()
{

string nim, password;
int nim;


	cout<< "login ke sipda\n";
	cout<< "********************\n";
	cout<< "nim =" ; cin>> nim;
	cout<< "password =" ; getline (cin,password);

	cout<< "\nberikut adalah data yang anda masukkan\n";
	
	cout<< "********************\n";
	
	if (nim <= 5233151037)
		cout<<"benar";
		else if (nim >=5233151037);
		cout<<"nim yang anda masukkan salah";
		
	if (password<=123456789)
		cout<<"benar";
		else if(password >=123456789);
		cout<<"password yang anda masukkan salah";
	
	cout << "********************\n";
}
