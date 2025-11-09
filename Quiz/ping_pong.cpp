#include <bits/stdc++.h>
#include <iostream>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> arr1(n);
    for(int i = 0; i < n; i++){
        cin >>arr1[i];
    }
    for(int i = 0; i < n; i++){
        int count = 0;
        int sum = arr1[i] - 3000;
        for(int j = 0; j <= i; j++){
            if(sum<= arr1[j] &&  arr1[j]<= arr1[i]){
            count ++;
        } 
        }
                   cout << count<< " ";
        }
        
    } 