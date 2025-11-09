#include <bits/stdc++.h>
using namespace std;

bool borisWins(int a, int b) {
    if (a == 0 && b == 9) return true;   
    if (a == 9 && b == 0) return false;  
    return a > b;                        
}

int main() {
    queue<int> boris, nursik;

    for (int i = 0, x; i < 5; ++i) { cin >> x; boris.push(x); }
    for (int i = 0, x; i < 5; ++i) { cin >> x; nursik.push(x); }

    const int LIMIT = 1'000'000;
    int moves = 0;

    while (!boris.empty() && !nursik.empty() && moves < LIMIT) {
        int a = boris.front(); boris.pop();
        int b = nursik.front(); nursik.pop();

        if (borisWins(a, b)) {
            boris.push(a); boris.push(b);   
        } else {
            nursik.push(a); nursik.push(b);
        }
        ++moves;
    }
    if (moves >= LIMIT)
        cout << "blin nichya";
    else if (boris.empty())
    cout << "Nursik " << moves;
    else                       
    cout << "Boris "  << moves;
}