    #include <bits/stdc++.h>
    using namespace std;
    int main(){
        int n;
        cin >>n;
        vector<string> res1;
        string prev = "", name;
        
        for(int i = 0; i < n; i++){
            cin >> name;
            if(name != prev){
                res1.push_back(name);
            }
            prev = name;       
        }

        cout <<"All in all: "<< res1.size()<<endl;
        cout <<"Students:\n";
        //sort(res1.rbegin(),res1.rend());
    
        for(int i = res1.size()-1; i >= 0; i--){
            cout <<res1[i]<<endl;
        }

    }