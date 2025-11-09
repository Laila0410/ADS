#include <bits/stdc++.h>
using namespace std;
int main(){
    int n; cin >> n;
    vector<int> arr1(n);
    for(int i = 0; i < n; i++){
        cin >> arr1[i];
    }
    int sum = 0;
    make_heap(arr1.begin(), arr1.end());
    for(int i = 0; i < n; i++){
        int left_ind = 2*i + 1;
        int right_ind = 2*i + 2;
        if(right_ind < n){
            if(arr1[right_ind] > arr1[left_ind]){
                sum++;
            }
        }
        

    }cout << sum<<endl;
}
