#include <iostream>
using namespace std;

// Fungsi untuk mengecek apakah suatu bilangan adalah bilangan Fibonacci atau tidak
bool isFibonacci(int n) {
    int a = 0, b = 1, c = 0;
    while (c < n) {
        c = a + b;
        a = b;
        b = c;
    }
    return c == n;
}

int main() {
    int num;
    cout << "Masukkan bilangan bulat positif: ";
    cin >> num;

    if (isFibonacci(num)) {
        cout << num << " adalah bilangan Fibonacci" << endl;
    } else {
        cout << num << " bukan bilangan Fibonacci" << endl;
    }

    return 0;
}
