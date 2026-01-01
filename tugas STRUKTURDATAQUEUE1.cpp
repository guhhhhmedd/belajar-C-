#include <iostream>
using namespace std;

int BatasAntrianArray = 5;
string AntrianAtm[5];
int front = 0, back = 0;

bool isFullArray() {
    return (back == BatasAntrianArray);
}

bool isEmptyArray() {
    return (back == 0);
}

void enqueueArray(string data) {
    if (isFullArray()) {
        cout << "Antrian penuh" << endl;
    } else {
        if (isEmptyArray()) {
            AntrianAtm[0] = data;
            front++;
            back++;
        } else {
            AntrianAtm[back] = data;
            back++;
        }
    }
}

void viewArray() {
    cout << "Data antrian ATM:" << endl;
    for (int i = 0; i < BatasAntrianArray; i++) {
        if (AntrianAtm[i] != "") {
            cout << i + 1 << ". " << AntrianAtm[i] << endl;
        } else {
            cout << i + 1 << ". (kosong)" << endl;
        }
    }
}

int main() {
    enqueueArray("mamat");
    viewArray();
    return 0;
}

