#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, q;
    cin >>n>>q; 
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    } 
    unordered_set<int> used;
    for(int j = 0; j < q; j++){
        int x;
        cin >> x;
        if(used.count(x)){
            continue;
        }
        used.insert(x);
        int ind;
        for(int i = 0; i < n; i++){
            if(arr[i] == x){
            ind = i+1;
            break;
            }
        }
        cout << ind <<" ";
    }
    return 0;
}