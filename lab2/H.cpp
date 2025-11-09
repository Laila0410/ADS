#include <iostream>
using namespace std;

struct Node {
    int value;
    Node* next;
    Node(int val) : value(val), next(nullptr) {}
};

// Вставка элемента на позицию p
Node* insert(Node* head, int x, int p) {
    Node* new_node = new Node(x);
    
    // Если список пустой или вставка в начало
    if (head == nullptr || p == 0) {
        new_node->next = head;
        return new_node;
    }
    
    // Ищем позицию для вставки
    Node* current = head;
    for (int i = 0; i < p - 1; i++) {
        current = current->next;
    }
    
    new_node->next = current->next;
    current->next = new_node;
    return head;
}

// Удаление элемента с позиции p
Node* remove(Node* head, int p) {
    if (head == nullptr) return nullptr;
    
    // Если удаляем первый элемент
    if (p == 0) {
        Node* temp = head->next;
        delete head;
        return temp;
    }
    
    // Ищем элемент перед удаляемым
    Node* current = head;
    for (int i = 0; i < p - 1; i++) {
        current = current->next;
    }
    
    // Удаляем элемент
    Node* temp = current->next;
    if (temp != nullptr) {
        current->next = temp->next;
        delete temp;
    }
    
    return head;
}

// Печать списка
void print_list(Node* head) {
    if (head == nullptr) {
        cout << -1 << endl;
        return;
    }
    
    Node* current = head;
    while (current != nullptr) {
        cout << current->value;
        if (current->next != nullptr) {
            cout << " ";
        }
        current = current->next;
    }
    cout << endl;
}

// Перемещение элемента из p1 в p2
Node* replace(Node* head, int p1, int p2) {
    if (head == nullptr) return nullptr;
    
    Node* moved_node = nullptr;
    
    // Удаляем элемент из p1
    if (p1 == 0) {
        moved_node = head;
        head = head->next;
    } else {
        Node* current = head;
        for (int i = 0; i < p1 - 1; i++) {
            current = current->next;
        }
        moved_node = current->next;
        current->next = current->next->next;
    }
    
    // Отсоединяем перемещаемый узел
    moved_node->next = nullptr;
    
    // Если список стал пустым
    if (head == nullptr) {
        return moved_node;
    }
    
    // Вставляем на позицию p2
    if (p2 == 0) {
        moved_node->next = head;
        return moved_node;
    }
    
    Node* current = head;
    for (int i = 0; i < p2 - 1; i++) {
        current = current->next;
    }
    
    moved_node->next = current->next;
    current->next = moved_node;
    return head;
}

// Разворот списка
Node* reverse(Node* head) {
    Node* prev = nullptr;
    Node* current = head;
    Node* next = nullptr;
    
    while (current != nullptr) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    
    return prev;
}

// Циклический сдвиг влево x раз
Node* cyclic_left(Node* head, int x) {
    if (head == nullptr || x == 0) return head;
    
    // Находим длину списка и последний элемент
    int length = 1;
    Node* last = head;
    while (last->next != nullptr) {
        last = last->next;
        length++;
    }
    
    // Нормализуем x
    x = x % length;
    if (x == 0) return head;
    
    // Находим новый хвост
    Node* new_tail = head;
    for (int i = 0; i < x - 1; i++) {
        new_tail = new_tail->next;
    }
    
    // Перестраиваем связи
    Node* new_head = new_tail->next;
    new_tail->next = nullptr;
    last->next = head;
    
    return new_head;
}

// Циклический сдвиг вправо x раз
Node* cyclic_right(Node* head, int x) {
    if (head == nullptr || x == 0) return head;
    
    // Находим длину списка
    int length = 1;
    Node* last = head;
    while (last->next != nullptr) {
        last = last->next;
        length++;
    }
    
    // Нормализуем x
    x = x % length;
    if (x == 0) return head;
    
    // Находим новый хвост
    Node* new_tail = head;
    for (int i = 0; i < length - x - 1; i++) {
        new_tail = new_tail->next;
    }
    
    // Перестраиваем связи
    Node* new_head = new_tail->next;
    new_tail->next = nullptr;
    last->next = head;
    
    return new_head;
}

int main() {
    Node* head = nullptr;
    int command;
    
    while (cin >> command) {
        if (command == 0) {
            break;
        }
        else if (command == 1) {
            int x, p;
            cin >> x >> p;
            head = insert(head, x, p);
        }
        else if (command == 2) {
            int p;
            cin >> p;
            head = remove(head, p);
        }
        else if (command == 3) {
            print_list(head);
        }
        else if (command == 4) {
            int p1, p2;
            cin >> p1 >> p2;
            head = replace(head, p1, p2);
        }
        else if (command == 5) {
            head = reverse(head);
        }
        else if (command == 6) {
            int x;
            cin >> x;
            head = cyclic_left(head, x);
        }
        else if (command == 7) {
            int x;
            cin >> x;
            head = cyclic_right(head, x);
        }
    }
    
    return 0;
}