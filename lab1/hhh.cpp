#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, sum;
    cin >> n;
    
    for(int i = 2; i*i <= n; i++){
        if(n%i == 0){
            sum += 1;
        }            
    }

    if(sum != 0 || n == 1){
        cout <<"NO";
    }else{
        cout << "YES";
    }
    
}