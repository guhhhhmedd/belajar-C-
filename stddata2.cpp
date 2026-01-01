#include <iostream>

using namespace std;

int main() 
{
    const int arraySize = 8;
    int n[arraySize] = {22, 40, 6, 8, 110, 122, 180, 20};
    int temp;

    for (int i = 0; i < arraySize - 1; ++i) 
    {
        for (int j = 0; j < arraySize - i - 1; ++j) 
        {
            if (n[j] > n[j + 1]) 
            {
                temp = n[j];
                n[j] = n[j + 1];
                n[j + 1] = temp;
            }
        }
    }

    cout << "Bilangan bulat dari yang terkecil hingga terbesar: ";
    for (int i = 0; i < arraySize; ++i) 
    {
        cout << n[i] << " ";
    }
    cout << endl;

    return 0;
}

