#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin >>n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n-i-1; j++){
            if(arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    int minDiff = INT_MAX;
    for(int i = 0; i < n; i++){
        int diff = arr[i] - arr[i-1];
        if(diff < minDiff) 
        minDiff = diff;
    }
    for(int i = 0; i < n; i++){
        if(arr[i]-arr[i-1] == minDiff) 
        cout << arr[i-1]<< arr[i]  <<" ";
    }


}   




