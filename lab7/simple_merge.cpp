#include <bits/stdc++.h>
using namespace std;
bool cmp(string a, string b) {
    return a.size() < b.size();
}
int main() {
    int n;
    cin >> n;
    cin.ignore(); 
    for (int i = 0; i < n; i++) {
        string line;
        getline(cin, line);
        vector<string> words;
        stringstream ss(line);
        string word;
        
        while (ss >> word) {
            words.push_back(word);
        }
        stable_sort(words.begin(), words.end(), cmp);
        for (int j = 0; j < words.size(); j++) {
            cout << words[j]<<" ";            
        }
        cout << endl;
    }    
    return 0;
}