#include <bits/stdc++.h>
using namespace std;

int main() {
    int tt;
    cin >> tt;

    for (int i = 0; i < tt; i++) {
        int n;
        cin >> n;

        queue<int> q;

        for (int j = 1; j <= n; j++) {
            q.push(j);
        }

        int num = 1;
        vector<int> res(n + 1);

        while (!q.empty()) {
            for (int j = 0; j < num; j++) {
                int f = q.front();
                q.pop();
                q.push(f);
            }

            int index = q.front();
            res[index] = num;
            num++;
            q.pop();
        }

        for (int j = 1; j <= n; j++) {
            cout << res[j] << " ";
        }
        cout << "\n";
    }

    return 0;
}