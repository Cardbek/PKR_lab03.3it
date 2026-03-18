#include <iostream>
#include <Windows.h>

// Структура вузла однонаправленого списку
struct Node {
    int data;
    Node* next;
};

// Функція для додавання елемента в кінець списку (формування списку)
void appendNode(Node*& head, int value) {
    Node* newNode = new Node{ value, nullptr };

    // Якщо список порожній, новий вузол стає початком
    if (head == nullptr) {
        head = newNode;
        return;
    }

    // Шукаємо останній вузол
    Node* current = head;
    while (current->next != nullptr) {
        current = current->next;
    }

    // Додаємо новий вузол в кінець
    current->next = newNode;
}

// Функція для виведення списку на екран
void printList(const Node* head) {
    const Node* current = head;
    if (current == nullptr) {
        std::cout << "Список порожній." << std::endl;
        return;
    }

    while (current != nullptr) {
        std::cout << current->data << " -> ";
        current = current->next;
    }
    std::cout << "nullptr" << std::endl;
}

// Функція, яка обчислює кількість від'ємних елементів
int countNegativeElements(const Node* head) {
    int count = 0;
    const Node* current = head;

    while (current != nullptr) {
        if (current->data < 0) {
            count++;
        }
        current = current->next; // Перехід до наступного елемента
    }

    return count;
}

// Функція для коректного звільнення пам'яті (видалення списку)
void freeList(Node*& head) {
    Node* current = head;
    while (current != nullptr) {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }
    head = nullptr;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    Node* head = nullptr; // Початковий стан: список порожній

    // 1. Формування заданого списку
    appendNode(head, 10);
    appendNode(head, -5);
    appendNode(head, 24);
    appendNode(head, -3);
    appendNode(head, -1);
    appendNode(head, 7);

    // 2. Роздрукування списку
    std::cout << "Сформований список: ";
    printList(head);

    // 3. Виконання (обчислення)
    int negativeCount = countNegativeElements(head);

    // 4. Виведення результату
    std::cout << "Кількість елементів із від'ємними значеннями: " << negativeCount << std::endl;

    // Звільнення виділеної пам'яті
    freeList(head);

    return 0;
}