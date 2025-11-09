#include <bits/stdc++.h>
using namespace std;
int main(){
    int san;
    cin >> san; 
    vector<int> arr(san);
    for(int k = 0; k < san; k++){
        cin >>arr[k];
    }

    int n, m;
    cin>>n>>m;
    vector<vector<int>> matrix(n, vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >>matrix[i][j];
        }
    }
    for(int k = 0; k < san; k++){

        int target  = arr[k];
        bool found = false;

        for(int i = 0; i < n; i++){
            for(int j = 0; j < m; j++){
                if(matrix[i][j] == target){
                cout << i<<" "<<j<<endl;
                found = true;
                break;
            }    
        }   
        if(found) break;
    }   
    if(!found){
        cout <<-1 <<endl;
    }
    }
return 0;

}