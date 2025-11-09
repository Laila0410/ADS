#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    stack<int> maxStack;
    stack<int> mainStack;
    while(n--){        
        string command;
        cin >> command;
        if(command == "add"){
            int p;
            cin >> p;
            mainStack.push(p);
            if(maxStack.empty()){
                maxStack.push(p);

            }else{
                maxStack.push(max(p, maxStack.top())); 
            }
        }else if(command == "delete"){
            if(!mainStack.empty()){
                mainStack.pop();
                maxStack.pop();
            }
        }else if(command == "getcur"){
            if(mainStack.empty()){
                cout << "error";
            }else {
                cout << mainStack.top();
            }
        }
        else if(command == "getmax"){
            if(!maxStack.empty()){
                cout <<maxStack.top()<<endl;
            }else{
                cout << "error" <<endl;
            }
        }
    }
}


