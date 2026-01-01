#include <iostream>
using namespace std;

int main()
{
    char karakter;

    cout << "program switch case\n";
    cout << "********************\n";
    cout << "masukkan karakter ="; cin >> karakter;

    switch (karakter)
    {
    case '0':
    case '1':
    case '2':
    case '3':
    case '4':
    case '5':
    case '6':
    case '7':
    case '8':
    case '9':
        cout << "angka" << endl;
        break;

    case 'a':
    case 'b':
    case 'c':
    case 'd':
    case 'e':
    case 'f':
    case 'g':
    case 'h':
    case 'i':
    case 'j':
    case 'k':
    case 'l':
    case 'm':
    case 'n':
    case 'o':
    case 'p':
    case 'q':
    case 'r':
    case 's':
    case 't':
    case 'u':
    case 'v':
    case 'w':
    case 'x':
    case 'y':
    case 'z':
        cout << "huruf" << endl;
        break;

    default:
        cout << "karakter" << endl;
        break;
    }

    return 0;
}
