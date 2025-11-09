#include <bits/stdc++.h>
using namespace std;
int main(){
    deque<string> books;
    string cmd;
    while (cin >> cmd) {
    if (cmd == "add_front") {
        string book; cin >> book;
        books.push_front(book);
        cout << "ok\n";
    }
    else if (cmd == "add_back") {
        string book; cin >> book;
        books.push_back(book);
        cout << "ok\n";
    }
    else if (cmd == "erase_front") {
        if (books.empty()) cout << "error\n";
        else {
            cout << books.front() << "\n";
            books.pop_front();
        }
    }
    else if (cmd == "erase_back") {
        if (books.empty()) cout << "error\n";
        else {
            cout << books.back() << "\n";
            books.pop_back();
        }
    }
    else if (cmd == "front") {
        if (books.empty()) cout << "error\n";
        else cout << books.front() << "\n";
    }
    else if (cmd == "back") {
        if (books.empty()) cout << "error\n";
        else cout << books.back() << "\n";
    }
    else if (cmd == "clear") {
        books.clear();
        cout << "ok\n";
    }
    else if (cmd == "exit") {
        cout << "goodbye\n";
        break;
    }
}

}