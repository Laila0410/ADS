#include <bits/stdc++.h>
using namespace std;
bool isPrime(int n){
    if(n <= 1) return false;
    int sum = 0;
    for(int i = 2; i*i<=n; i++){
        if(n%i == 1) 
        sum ++;
        return false;
    
    } return true;
    
}
int main(){
    int n;
    cin >>n;
    int sum = 0;
    for(int i = 2; i <= n; i++){
        if(isPrime(i)){
            if(n%i == 0){
                sum++;
            } 
        }    
    }
    cout << sum;
}