#include <bits/stdc++.h>
using namespace std;
struct Node{
    int val;
    Node *left, *right;
    Node(int x) : val(x), left(NULL), right(NULL){

    }
};
int insert(Node* &root, int value, int depth){
    if(root == NULL){
        root = new Node(value);
        return value*depth; 
    }if(value < root->val){
        return insert(root->left, value, depth+1);
    }else{
        return insert(root->right, value, depth+1);
    }
}
int main(){
    int n;
    cin >>n;
    Node* root = NULL;
    long long total = 0;
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        total += insert(root, x, 1);
    }
    cout << total <<endl;
    return 0;
}