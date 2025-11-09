#include <bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector<int> leftChild(n+1, 0);
    vector<int> rightChild(n+1, 0);
    for(int i = 0; i < n-1; i++){
        int x, y, z;
        cin >> x>> y>> z;
        if(z == 0) leftChild[x] = y;
        else rightChild[x] = y;
    }
    queue<int> q;
    q.push(1);
    int maxWidth = 0;
    while(!q.empty()){
        int levelSize = q.size();
        maxWidth = max(maxWidth, levelSize);
        for(int i = 0; i < levelSize; i++){
            int node = q.front();
            q.pop();
            if (leftChild[node]) q.push(leftChild[node]);
            if(rightChild[node]) q.push(rightChild[node]);
        }
    }
    cout << maxWidth << endl;
}
