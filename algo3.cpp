#include <iostream>

using namespace std;
 
 int main ()
 {
 	string teks1 = "halo";
 	string teks2 = "hai";
 	string teks3 = "hooh";
 	string gabungan;
 	
 	cout << "panjang string teks1 =" << teks1.length() << endl;
	cout << "panjang string teks2 =" << teks2.length() << endl;
	cout << "panjang string teks3 =" << teks3.size() << endl;
	
	gabungan = teks1 + " " + teks2 + " " + teks3;
	
	cout << gabungan;
	return 0; 
 	
 }
