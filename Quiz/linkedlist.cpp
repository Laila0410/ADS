#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

int main() {
    Node* head = new Node{1, nullptr};
    head->next = new Node{2, nullptr};
    head->next->next = new Node{3, nullptr};
    
    int target = 2;
    Node* curr = head;
    
    while(curr) {
        if(curr->data == target) {
            cout << "Found " << target;
            break;
        }
        curr = curr->next;
    }
    
    return 0;
}