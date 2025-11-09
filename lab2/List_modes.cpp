#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> arr(n);
    
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    sort(arr.rbegin(), arr.rend());

    int maxFreq = 1, freq = 1;
    vector<int> modes;    
    modes.push_back(arr[0]);
    
    for(int i = 1; i < n; i++){
        if(arr[i] == arr[i-1]){
            freq++;
        }else{
            freq = 1;
        }
        if(freq > maxFreq){
            maxFreq = freq;
            modes.clear();
            modes.push_back(arr[i]);
        }else if(freq == maxFreq){
            modes.push_back(arr[i]);
        }

    }
    
    for(int i = 0; i < modes.size(); i++) cout <<modes[i] <<" "; 
}