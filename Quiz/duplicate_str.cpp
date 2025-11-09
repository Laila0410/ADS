#include <bits/stdc++.h>
using namespace std;
int main(){
    string n;
    getline(cin, n);
    set<char> unique_char;
    for(char s : n){
        unique_char.insert(s);
    }
    for(char c : unique_char){
        cout <<c;
    }

}