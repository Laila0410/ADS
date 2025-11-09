#include <bits/stdc++.h>
using namespace std;
int main(){
    priority_queue<long long> pq;
    long long n, x, sum; cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> x;
        pq.push(x);
    }
    while(pq.size() > 1){
        long long u = pq.top();
        pq.pop();
        long long p = pq.top();
        pq.pop();
        if( u != p) pq.push(max(u, p) - min(u, p));
    }
    if(pq.size() == 0) cout << 0;
    else cout << pq.top();
}