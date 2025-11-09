#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x): data(x), next(NULL){} // Каждый Node содержит значение (data) и указатель на следующий элемент (next)
};
int main(){
    int n;
    cin >> n;
    // Создание списка
    Node* head = NULL;  // начало списка
    Node* tail = NULL;  // конец списка
    
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        Node* newNode = new Node(x);
        if(!head){ 
            head = newNode;
            tail = newNode;            
        }else{
            tail->next = newNode;
            tail = newNode;
        }    
    }
    // УДАЛЕНИЕ КАЖДОГО ВТОРОГО ЭЛЕМЕНТА
    Node* curr = head;
    while (curr && curr->next){
        curr->next = curr->next->next; // Пропускаем следующий элемент
        curr = curr->next; // Переходим к следующему
    }
    curr = head;
    while(curr){ //   Пока curr не равен NULL (пока есть элементы)
        cout << curr->data <<" "; // Выводим значение текущего узла
        curr= curr->next;
    }
    cout <<"\n";
    //: 1 → 3 → 5 → NULL
    
}