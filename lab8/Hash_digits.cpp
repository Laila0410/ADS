#include <bits/stdc++.h>
using namespace std;
const long long  mod = 100000007;

long long gethush(const string &s) {
    long long hush = 0;
    for (int i = 0; i < (int)s.size(); i++) {
        int digit = s[i] - '0';
        hush = (hush * 11 + (digit + 1)) % mod;
    }
    return hush;
}

int main() {
    int n;
    cin >> n;

    vector<string> arr(2 * n);
    for (int i = 0; i < 2 * n; i++) {
        cin >> arr[i];
    }

    unordered_set<long long> nums;
    for (int i = 0; i < 2*n; i++) { // только первые n — это числа
        long long  num = stoll(arr[i]);
        nums.insert(num);
    }

    for (int i = n; i < 2 * n; i++) { // вторые n — это строки
        string s = arr[i];
        long long hush = gethush(s);
        if (nums.count(hush)) {
            cout << "Hash of string \"" << s << "\" is " << hush << "\n";
            nums.erase(hush);
        }
    }

    return 0;
}
