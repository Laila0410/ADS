#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> arr1(n);
    for(int i = 0; i < n; i++) cin >> arr1[i];
    char t;
    cin >>t;
    for(int i = 0; i < n; i++){
        if(arr1[i] > t){
            cout <<arr1[i] <<endl;
            return 0;
        }
    }
    cout <<arr1[0] <<endl;
    return 0; 

}