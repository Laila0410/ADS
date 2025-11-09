#include <bits/stdc++.h>
using namespace std;
bool cmp( const vector<int>& a, const vector<int>& b ){
    int sumA = accumulate(a.begin(), a.end(), 0);
    int sumB = accumulate(b.begin(), b.end(), 0);

    if (sumA != sumB)
        return sumA > sumB;  // по убыванию суммы
    return a < b;            // если суммы равны — лексикографически по возрастанию
}
int main(){
    int n, m;
    cin >>n >> m;
    vector<vector<int>> arr(n, vector<int>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> arr[i][j];
        }
    }
    
    sort(arr.begin(), arr.end(), cmp);
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cout << arr[i][j] <<" ";
        }
        cout << endl;
    }
}



























