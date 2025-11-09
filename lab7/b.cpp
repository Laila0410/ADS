#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >>n;
    vector<int> arr1(n);
    int  ind = 0;
    while( ind < n){
        cin >> arr1[ind];
        ind++;
    }
    int m;
    cin >> m;
    vector<int> arr2(m);
    int jnd =0;
    while( jnd < m){
        cin >> arr2[jnd];
        jnd++;
    }
    int k = 0, i = 0, j = 0;
    vector<int> res(n+m);
    while( i < n && j < m){
        if(arr1[i] <= arr2[j]){
            res[k++] = arr1[i++];
        }else{
            res[k++] = arr2[j++];
        }
    }
    while(i < n){
        res[k++] = arr1[i++];
    }
    while(j < m){
        res[k++] = arr2[j++];
    }
    for(int i = 0; i < n+m; i++){
            cout << res[i] <<' ';
    }
}