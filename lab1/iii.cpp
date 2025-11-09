#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >>n;
    string s;
    cin >>s;
    queue<int> sak, kat;
    for(int i = 0; i < n; i++){
        if(s[i] == 'S') sak.push(i);
        else kat.push(i);
    }
    while(!sak.empty() && !kat.empty()){
        int si = sak.front(); sak.pop();
        int ki = kat.front(); kat.pop();
        if(si < ki){
            sak.push(si+n);
        }else{
            kat.push(ki+n);
        }
    }
    if(!sak.empty()) cout <<"SAKAYANAGI";
    else cout << "KATSURAGI";
}