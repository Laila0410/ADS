    #include <bits/stdc++.h>
    using namespace std;
    struct Node{
        int data;
        Node* next;
        Node(int x):data(x), next(NULL){}
    };
    int main(){
        int n;
        cin >>n;
        Node* head = NULL;
        Node* tail = NULL;
        for(int i = 0; i < n; i++){
            int x; cin >>x;
            Node* newNode = new Node(x); 
            if(!head){
                head = newNode;
                tail = newNode;
            }else{
                tail->next = newNode;
                tail = newNode;
            }
        }
        int max_sum = INT_MIN;
        int curr_sum = 0;
        Node* temp = head;
        while(temp != NULL){
            curr_sum += temp->data;
            max_sum = max(max_sum, curr_sum);
            if(curr_sum < 0) curr_sum = 0;
            temp = temp->next;
        }
        cout <<max_sum <<endl;

    }