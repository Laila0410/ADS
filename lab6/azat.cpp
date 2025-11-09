#include <bits/stdc++.h>
using namespace std;
int main(){
    string g;
    cin >> g;
    
    for(int i = 0; i < g.size(); i++){
        int min_index = i;
        for(int j = i+1; j < g.size(); j++){
            if(g[j] < g[min_index]){
                min_index = j;

            }
        }
        char temp = g[i];
        g[i] = g[min_index];
        g[min_index] = temp;
        
    }
    cout << g;
}