#include <iostream>
using namespace std;

int isPrime(int num) {
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n;
    cin >> n;
    
    int count = 0; // сколько мы простых чисел мы нашли 
    int num = 2; // начнём проверять числа с 2 (первое простое число)
    
    while (count < n) { // пока не нашли n простых чисел мысалы бес десек бесеу табылмаганша издеймиз
        if (isPrime(num)) {  // проверяем: num простое?
            count++;   // если простое — увеличиваем счётчик
            if (count == n) {
                cout << num;
                break;
            }
        }
        num++;
    }
    
    return 0;
}