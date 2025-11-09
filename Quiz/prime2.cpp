#include <bits/stdc++.h>
using namespace std;
bool ifPrime(int n){
    
    if(n <= 1) return false;
    for(int i = 2; i*i <= n; i++){
        if(n % i == 0)return false;
    
    }  return true; 
}
int main(){

    int n;
    cin >>n;
    if(!ifPrime(n)) cout <<"No";
    else cout <<"Yes";
}
