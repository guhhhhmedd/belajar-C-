#include <iostream>
#include <cstring> 
using namespace std;

int main() {
    char str[100]; 
    char *ptr; 

    cout << "Masukkan karakter untuk string: ";
    cin.getline(str, 100); 

    ptr = str; 

    int length = 0;
    while (*(ptr + length) != '\0') {
        length++;
    }

    cout << "Jumlah karakter dalam string: " << length << endl;

    for (int i = 0; i < length; i++) {
        *(ptr + i) = toupper(*(ptr + i));
    }

    cout << "String setelah dikonversi menjadi huruf besar: " << str << endl;

    return 0;
}

