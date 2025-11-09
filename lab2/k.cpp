#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; 
    cin >> n;
    while(n--){
        int m;
        cin>>m;
        queue<char> q;
        vector<int> freq(26, 0);
        for(int i = 0; i < m; i++){
            char ch;
            cin >>ch;
            freq[ch - 'a']++;
            q.push(ch);
            while(!q.empty() && freq[q.front() -'a'] >1 ){
                q.pop();
            }
            if(q.empty()) cout <<"-1 ";
            else cout <<q.front()<<" ";
        }
        cout <<"\n";
    }
    return 0;
}
 //[a=1, b=0, c=0, d=0, ...] осылай тур Массив freq:
