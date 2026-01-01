#include <iostream>

struct Node {
    int data;
    Node* next;
};

class LinkedList {
public:
    LinkedList() : head(NULL) {}

    void addAtPosition(int value, int position) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = NULL;

        if (position == 1) {
            newNode->next = head;
            head = newNode;
            return;
        }

        Node* temp = head;
        for (int i = 1; i < position - 1; ++i) {
            if (temp == NULL) {
                std::cout << "Posisi melebihi panjang linked list" << std::endl;
                delete newNode;
                return;
            }
            temp = temp->next;
        }

        if (temp == NULL) {
            std::cout << "Posisi melebihi panjang linked list" << std::endl;
            delete newNode;
            return;
        }

        newNode->next = temp->next;
        temp->next = newNode;
    }

    void displayElements() {
        if (head == NULL) {
            std::cout << "Linked list is empty" << std::endl;
            return;
        }

        Node* temp = head;
        while (temp != NULL) {
            std::cout << temp->data << " ";
            temp = temp->next;
        }
        std::cout << std::endl;
    }

private:
    Node* head;
};

int main() {
    LinkedList list;
    int choice, value, position;

    while (true) {
        std::cout << "Masukkan pilihan:\n";
        std::cout << "1. Tambah di posisi tertentu\n";
        std::cout << "2. Tampilkan elemen\n";
        std::cout << "3. Keluar\n";
        std::cout << "Pilihan: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Masukkan nilai: ";
                std::cin >> value;
                std::cout << "Masukkan posisi: ";
                std::cin >> position;
                list.addAtPosition(value, position);
                break;
            case 2:
                std::cout << "Elemen dalam linked list: ";
                list.displayElements();
                break;
            case 3:
                return 0;
            default:
                std::cout << "Pilihan tidak valid. Silakan coba lagi.\n";
        }
    }

    return 0;
}

