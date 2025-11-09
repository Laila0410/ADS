#include <bits/stdc++.h>
using namespace std;

// Проверка числа на простоту
bool isPrime(int n) {    
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int main() {
    int n; 
    cin >> n; // ищем n-й суперпростой

    vector<int> primes;
    int num = 2;

    // алдымен 2000 супер простой іздейміз
    while ((int)primes.size() < 2000) {
        if (isPrime(num)) primes.push_back(num);
        num++;
    }

    // ищем суперпростые
    vector<int> superprimes;
    for (int i = 0; i < primes.size(); i++) {
        int index = i + 1; // индексация с 1
        if (isPrime(index)) {
            superprimes.push_back(primes[i]);
        }
    }

    cout << superprimes[n - 1] << endl;
    return 0;
}