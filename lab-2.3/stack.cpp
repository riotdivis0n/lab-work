#include <iostream>
using namespace std;

// Опис структури стеку
struct Stack {
    double data[10];
    int top;
};

int main() {
    // Ініціалізація стеку
    Stack s;
    s.top = -1;

    // Масив із 10 елементів
    double a[10] = {
        1.5, 2.5, 3.5, 4.5, 5.5,
        6.5, 7.5, 8.5, 9.5, 10.5
    };

    int N, M;

    cout << "Enter N (0-9): ";
    cin >> N;

    if (N < 0 || N > 9) {
        cout << "Invalid N" << endl;
        return 0;
    }

    // Додавання елементів у стек
    for (int i = 0; i < N; i++) {
        if (s.top < 9) {
            s.top++;
            s.data[s.top] = a[i];
        } else {
            cout << "Stack overflow" << endl;
        }
    }

    // Виведення стеку
    cout << "Stack: ";
    for (int i = s.top; i >= 0; i--) {
        cout << s.data[i] << " ";
    }
    cout << endl;

    cout << "Enter M (0-15): ";
    cin >> M;

    if (M < 0 || M > 15) {
        cout << "Invalid M" << endl;
        return 0;
    }

    // Видалення елементів
    for (int i = 0; i < M; i++) {
        if (s.top >= 0) {
            cout << "Deleted: "
                 << s.data[s.top] << endl;
            s.top--;
        } else {
            cout << "Stack is empty" << endl;
            break;
        }
    }

    // Виведення результату
    cout << "Result: ";
    for (int i = s.top; i >= 0; i--) {
        cout << s.data[i] << " ";
    }

    return 0;
}

