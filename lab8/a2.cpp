#include <bits/stdc++.h>
using namespace std;
const long long mod = 1e9+7;
string hashing(const string &s){
    long long h = 0;
    long long p = 1;
    for (size_t i = 0; i < s.size(); ++i) {
        char c = s[i];
        h = (h + ((c - 47) * p) %mod) % mod;
        p = (p * 11) % MOD;
    }
    return to_string(h);

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<string> v;
    unordered_set<string> st;
    string s;
    for(int i = 0; i < 2 * n; i++){
        cin >>s;
        v.push_back(s);
        st.insert(s);
    }
    int cnt = 0;
    for(int i = 0; i < (int)v.size(); i++){
        if(cnt == n) break;
        string hs = hashing(v[i]);
        if(st.find(hs) != st.end()){
            cout << "Hash of string \"" << v[i] << "\"is" <<hs <<"\n";
        }
    }
    return 0;                                                             
}