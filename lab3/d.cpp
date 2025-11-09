#include <iostream>
#include <vector>
#include <bits/stdc++.h>
using namespace std;

int countinRange(vector<int>&)    

int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    
    for(int i = 0; i < n; i++){
        cin >> a[i];         
    }
    
    for(int i = 0; i < k; i++){
        int l1, r1, l2, r2;
        cin >> l1>>r1 >> l2 >> r2;    
        
        int count = 0;
        for(int i = 0; i < n; i++){
            if((a[i]<l1 && a[i] <r1) || (a[i]<l2 && a[i] <r2)){
                count ++;
            }
    } 
    cout <<count <<"\n";       
    }
    
}