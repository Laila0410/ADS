#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);cout.tie(NULL);
    string s1, s2, parasite;
    cin >> s1 >> s2 >> parasite;
    
    int sum = 0;
    
    
    int len = parasite.size();
    for(int i = 0; i + len <= s1.size() && i + len <= s2.size(); i++){
        if(s1.substr(i, len) == parasite && s2.substr(i, len) == parasite){
            sum++;
        }
        
    }
    cout << sum ++;

}