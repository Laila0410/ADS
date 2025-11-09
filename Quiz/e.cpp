#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, m;
    cin >>n >>m;
    vector<vector<int> > arr(n, vector<int>(m));
    for(int i = 0; i<n; i++){
        for(int j = 0; j < m; j++){
            cin >>arr[i][j];
        }
    }
    for(int j = 0; j < m; j++){
        vector<int> col;
        for(int i = 0; i < n; i++)
            col.push_back(arr[i][j]);
        sort(col.rbegin(), col.rend());
        for(int i = 0; i < n; i++){
        arr[i][j] = col[i];
        
        }
        
    }   
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << arr[i][j]<<' ';
        }
        cout <<endl;
    }  
    
}