#include <bits/stdc++.h>
using namespace std;
bool canDivide(vector<int>& a, int k, long long maxSum){
    int blocks = 1;
    long long currentSum = 0;
    for(int i = 0; i < a.size(); i++){
        int ghouls = a[i];
        if(ghouls > maxSum) return false;
        if(currentSum+ghouls >  maxSum){
            blocks++;
            currentSum = ghouls;
            if(blocks > k+1) return false;
        } else {
            currentSum += ghouls;
        }
    }
    return true;
}
int main() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    long long left = 0, right = 0;
    for(int i = 0; i < n; i++){
        cin >> a[i]; 
        right += a[i];
        if(a[i] > left) left = a[i];        
    }
    long long answer = right;
    while(left <= right){
        long long mid = left + (right - left)/2;
        if(canDivide(a, k, mid)){
            answer = mid;
            right = mid-1;
        }else{
            left = mid+1;
        }
    }
    cout << answer <<endl;
    
}