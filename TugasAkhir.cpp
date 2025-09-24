#include <iostream>
using namespace std;

struct Node {
    string nama;
    Node* next;
};

void enqueue(Node*& head, string nama) {
    Node* newNode = new Node();
    newNode->nama = nama;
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

void dequeue(Node*& head) {
    if (head == NULL) {
        cout << "Antrian kosong!\n";
        return;
    }
    Node* temp = head;
    cout << "Dilayani: " << head->nama << endl;
    head = head->next;
    delete temp;
}

void printQueue(Node* head) {
    if (head == NULL) {
        cout << "Antrian kosong.\n";
        return;
    }
    cout << "Isi Antrian: ";
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->nama << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int main() {
    Node* antrian = NULL;
    int pilihan;
    string nama;

    do {
        cout << "\n MENU ANTRIAN \n";
        cout << "1. Tambah Antrian (Enqueue)\n";
        cout << "2. Layani Antrian (Dequeue)\n";
        cout << "3. Lihat Antrian\n";
        cout << "4. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                cout << "Masukkan nama: ";
                cin >> nama;
                enqueue(antrian, nama);
                break;
            case 2:
                dequeue(antrian);
                break;
            case 3:
                printQueue(antrian);
                break;
            case 4:
                cout << "Program Berakhir.\n";
                break;
            default:
                cout << "Pilihan tidak valid!\n";
        }
    } while (pilihan != 4);

    return 0;
}
