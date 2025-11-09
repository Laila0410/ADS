#include <bits/stdc++.h>
using namespace std;

bool IsPrime(int n){
    //sum = 0;
    if(n <= 1) return false;
    for(int i = 2; i < n; i++){
        if(n % i == 0)  return false;  
    }return true;
}
int main(){
    int n, sum = 0;
    cin >>n;
    for(int i = 2; i <= n; i++){
        if(IsPrime(i)){
            if(n%i == 0) sum += 1;
        }
        
    }cout <<sum;
}

