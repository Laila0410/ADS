#include <bits/stdc++.h>
using namespace std;
int main(){
    string a, d, adsA, adsD;
    cin >> a >> d;
    for(int  i = 0; i < a.size(); i++){
        if( a[i] == '#'){
        adsA.erase(adsA.size()-1);   
        }else adsA += a[i];
    }
    for(int  i = 0; i < d.size(); i++){
        if(d[i] == '#'){
            adsD.erase(adsD.size()-1);
        }else adsD += d[i];
    }
    if(adsA == adsD) cout <<"Yes";
    else cout <<"No";
    return 0; 
}
