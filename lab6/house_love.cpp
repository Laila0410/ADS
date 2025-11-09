#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, m;
    cin >> n >> m;
    vector<int> arr1(n), arr2(m);
    
    for(int i = 0; i < n; i++) cin >> arr1[i];
    for(int j = 0; j < m; j++) cin >> arr2[j];
    
    vector<int> res;
    for(int j = 0; j < m; j++){
        for(int i = 0; i < n; i++){
            if(arr2[j] == arr1[i]){
                res.push_back(arr2[j]);
                arr1[i] = -1; // типа, что этот элемент уже использован
                break;
            }         
        }
        
        }
   sort(res.begin(), res.end());
   for(int x : res) cout <<x <<" ";
}