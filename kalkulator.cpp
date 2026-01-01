#include <iostream>
using namespace std;

void kalkulator(int &angka1, char &op, int &angka2)
{
    cout << "Masukkan Angka dan Operator Untuk Dijumlahkan : ";
    cin >> angka1 >> op >> angka2;
}

int main()
{
    int angka1, angka2;
    char op;

    kalkulator(angka1, op, angka2);

    switch (op){
    case '+':
        cout << " = " << angka1 + angka2 << endl;
        break;
    case '-':
        cout << " = " << angka1 - angka2 << endl;
        break;
    case 'x':
        cout << " = " << angka1 * angka2 << endl;
        break;
    case '/':
        if (angka2 != 0){
        cout << " = " << angka1 / angka2 << endl;
        }else{
            cout << "angkanya gak boleh nol woi!!";
        }
        break;
    }

    return 0;
}
