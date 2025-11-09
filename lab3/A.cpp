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
    unordered_map<int, pair<int, int>> pos;  // число -> координаты
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >>matrix[i][j];
            pos[matrix[i][j]] = {i, j};
        }
    }
    for(int k = 0; k < san; k++){
        int target = arr[k];
        if( pos.count(target)){
            cout << pos[target].first <<" " <<pos[target].second<<endl;
        }else{
            cout <<-1<<" "<<endl;
        }
    }
}