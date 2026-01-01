#include <iostream>
#include <queue>
#include <string>

using namespace std;

// Fungsi untuk menambahkan nasabah ke dalam antrian
void enqueue(queue<string> &q, const string &customer) {
    q.push(customer);
    cout << "Nasabah " << customer << " telah masuk ke dalam antrian." << endl;
}


void dequeue(queue<string> &q, int tellerNumber) {
    if (!q.empty()) {
        cout << "Teller " << tellerNumber << " sedang melayani nasabah " << q.front() << "." << endl;
        q.pop();
    } else {
        cout << "Antrian kosong. Tidak ada nasabah yang tersisa." << endl;
    }
}


bool isEmpty(queue<string> &q) {
    return q.empty();
}


void display(queue<string> &q) {
    if (!q.empty()) {
        cout << "Nasabah yang sedang mengantri:" << endl;
        queue<string> temp = q;
        while (!temp.empty()) {
            cout << temp.front() << endl;
            temp.pop();
        }
    } else {
        cout << "Antrian kosong. Tidak ada nasabah yang tersisa." << endl;
    }
}

int main() {

    queue<string> customerQueue;


    enqueue(customerQueue, "A");
    enqueue(customerQueue, "B");
    enqueue(customerQueue, "C");
    enqueue(customerQueue, "D");
    enqueue(customerQueue, "E");


    dequeue(customerQueue, 1);
    dequeue(customerQueue, 2);
    dequeue(customerQueue, 3);


    display(customerQueue);

    return 0;
}
