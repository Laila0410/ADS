#include <bits/stdc++.h>
using namespace std;

int main() {
    int t, b;
    cin >> t;
    //stack<int> st;
    vector<int> arr(t);
    for(int i = 0; i < t; i++){
        cin >> arr[i];
    }
    cin >>b;
    int bestIndex = 0;
    int bestDist = abs(arr[0] - b);
    for(int i = 0; i < t; i++){
        int dist = abs(arr[i] - b);
        if(dist < bestDist){
            bestDist =dist;
            bestIndex = i;
        }
    }
    cout << bestIndex <<endl;
    return 0;
}