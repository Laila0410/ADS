#include <iostream>
#include <string>
using namespace std;

int main() {
    int n;
    cin >> n;
    
    while (n--) {
        int num;
        cin >> num;
        
        string binary = "";
        // Получаем двоичное представление
        int temp = num;
        while (temp > 0) {
            binary = char('0' + temp % 2) + binary;
            temp /= 2;
        }
        
        int balance = 0;
        bool valid = true;
        
        for (char bit : binary) {
            if (bit == '1') balance++;
            else balance--;
            
            if (balance < 0) {
                valid = false;
                break;
            }
        }
        
        if (valid && balance == 0) cout << "YES\n";
        else cout << "NO\n";
    }
    
    return 0;
}