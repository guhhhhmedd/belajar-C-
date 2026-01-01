#include <iostream>

using namespace std;

int main()
{
    cout << "Game tebak angka sederhana" << endl;
    cout << "==========================" << endl;
    cout << "Maksimal tebakan 3 kali" << endl;

    int angka;
    int jawaban = 1234; // Jawaban yang benar

    while (angka <4)
    {
        cout << endl <<"Masukkan tebakan Anda: ";
        cin >> angka;

        if (angka == jawaban)
        {
            cout << "Tebakan Anda benar" << endl;
            break; // Keluar dari loop jika jawaban benar
        }
    
        {
            cout << "Tebakan Anda salah, nyawa tersisa 2" << endl;
        }
       
	    cout << "Masukkan tebakan Anda: ";
        cin >> angka;
	   
        { 
			cout << "tebakan anda salah, nyawa tersisa 1" << endl;
		}
		 cout << "Masukkan tebakan Anda: ";
        cin >> angka;
	   
        { 
			cout << "tebakan anda salah, nyawa tersisa 0" << endl;
		}
    }

    cout << "Jawaban yang benar adalah: " << jawaban << endl;

    return 0;
}

