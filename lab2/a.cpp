#include <bits/stdc++.h>
using namespace std;
int main() {
    int t, b;
    cin >> t;
    vector<int> arr(t);
    for (int i = 0; i < t; i++) {
        cin >> arr[i];
    }
    cin >> b;
    int sum = 0;
    stack<int> st;  // будем хранить индексы
    for(int i = 0; i < t; i++){
        if(arr[0]==arr[i]) 
        sum++;

    }
    if(sum == t){
        cout << 0;
        return 0;
    }else{
        // кладём все индексы в стек
    for (int i = 0; i < t; i++) {               
        st.push(i);
    }

    int bestIndex = st.top();  // возьмём первый сверху
    int bestDist = abs(arr[bestIndex] - b);
    st.pop();

    // пока стек не пустой
    while (!st.empty()) {
        int i = st.top();
        st.pop();

        int dist = abs(arr[i] - b);
        if (dist < bestDist || (dist == bestDist && i < bestIndex)) {
            bestDist = dist;
            bestIndex = i;
        }
    }

    cout << bestIndex << endl;
    return 0;
}

    }
    
