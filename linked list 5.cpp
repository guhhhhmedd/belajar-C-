#include <iostream>

struct Node {
    int data;
    Node* next;
};

class LinkedList {
public:
    LinkedList() : head(NULL) {}

    void addAtBeginning(int value) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = head;
        head = newNode;
    }

    void addAtEnd(int value) {
        Node* newNode = new Node();
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }

    int getLength() {
        int length = 0;
        Node* temp = head;
        while (temp != NULL) {
            ++length;
            temp = temp->next;
        }
        return length;
    }

    void reverse() {
        Node* prev = NULL;
        Node* current = head;
        Node* next = NULL;
        
        while (current != NULL) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
    }

    void deleteByValue(int value) {
        if (head == NULL) {
            std::cout << "Linked list is empty" << std::endl;
            return;
        }

        if (head->data == value) {
            Node* temp = head;
            head = head->next;
            delete temp;
            std::cout << "Elemen " << value << " telah dihapus" << std::endl;
            return;
        }

        Node* current = head;
        Node* previous = NULL;

        while (current != NULL && current->data != value) {
            previous = current;
            current = current->next;
        }

        if (current == NULL) {
            std::cout << "Elemen " << value << " tidak ditemukan" << std::endl;
            return;
        }

        previous->next = current->next;
        delete current;
        std::cout << "Elemen " << value << " telah dihapus" << std::endl;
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
    int choice, value;

    while (true) {
        std::cout << "Masukkan pilihan:\n";
        std::cout << "1. Tambah di awal\n";
        std::cout << "2. Tambah di akhir\n";
        std::cout << "3. Balik urutan\n";
        std::cout << "4. Tampilkan elemen\n";
        std::cout << "5. Keluar\n";
        std::cout << "Pilihan: ";
        std::cin >> choice;

        switch (choice) {
            case 1:
                std::cout << "Masukkan nilai: ";
                std::cin >> value;
                list.addAtBeginning(value);
                break;
            case 2:
                std::cout << "Masukkan nilai: ";
                std::cin >> value;
                list.addAtEnd(value);
                break;
            case 3:
                list.reverse();
                std::cout << "Linked list telah dibalik\n";
                break;
            case 4:
                std::cout << "Elemen dalam linked list: ";
                list.displayElements();
                break;
            case 5:
                return 0;
            default:
                std::cout << "Pilihan tidak valid. Silakan coba lagi.\n";
        }
    }

    return 0;
}

