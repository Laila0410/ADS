#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    char s;
    string a = "";
    string b = "";

    for(int i = 0; i < n; i++){
        cin >> s;
        if(s == 'a' || s == 'e' || s == 'i' || s == 'o' || s == 'u'){
            a += s;
            sort(a.begin(), a.end());
        }else{
            b += s;
            sort(b.begin(), b.end());
        }
    }
    cout <<a << b;
    
}