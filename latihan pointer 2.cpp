#include <iostream>
using namespace std;

int main(){
    
    int array[5];
    int *ptr = array; 

    cout << "Masukkan nilai untuk 5 elemen array:" << endl;
    for(int i = 0; i < 5; i++){
        cout << "Elemen " << i+1 << ": ";
        cin >> *(ptr + i);
    }

    cout << "Isi array adalah: ";
    for(int i = 0; i < 5; i++){
        cout << *(ptr + i) << " ";
    }
    cout << endl;

   
    int sum = 0;
    for(int i = 0; i < 5; i++){
        sum += *(ptr + i);
    }

    cout << "Jumlah semua elemen dalam array adalah: " << sum << endl;

    return 0;
}

