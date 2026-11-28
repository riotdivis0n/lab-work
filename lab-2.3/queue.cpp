#include <iostream>
#include <new>
using namespace std;

// Опис структури елемента черги
struct Node {
    int data;
    Node* next;
};

int main() {
    // Ініціалізація черги
    Node* head = nullptr;
    Node* tail = nullptr;

    // Масив із 10 елементів
    int a[10] = {
        10, 20, 30, 40, 50,
        60, 70, 80, 90, 100
    };

    int N, M;

    cout << "Enter N (0-9): ";
    cin >> N;

    if (N < 0 || N > 9) {
        cout << "Invalid N" << endl;
        return 0;
    }

    // Додавання елементів у чергу
    for (int i = 0; i < N; i++) {
        Node* p = new(nothrow) Node;

        // Перевірка наявності пам'яті
        if (p == nullptr) {
            cout << "Memory overflow" << endl;
            break;
        }

        p->data = a[i];
        p->next = nullptr;

        if (head == nullptr) {
            head = p;
            tail = p;
        } else {
            tail->next = p;
            tail = p;
        }
    }

    // Виведення черги
    cout << "Queue: ";
    Node* p = head;

    while (p != nullptr) {
        cout << p->data << " ";
        p = p->next;
    }
    cout << endl;

    cout << "Enter M (0-15): ";
    cin >> M;

    if (M < 0 || M > 15) {
        cout << "Invalid M" << endl;
        M = 0;
    }

    // Видалення елементів черги
    for (int i = 0; i < M; i++) {
        if (head == nullptr) {
            cout << "Queue is empty" << endl;
            break;
        }

        Node* temp = head;

        cout << "Deleted: "
             << head->data << endl;

        head = head->next;
        delete temp;

        if (head == nullptr) {
            tail = nullptr;
        }
    }

    // Виведення результату
    cout << "Result: ";
    p = head;

    while (p != nullptr) {
        cout << p->data << " ";
        p = p->next;
    }

    // Звільнення пам'яті
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    tail = nullptr;

    return 0;
}
