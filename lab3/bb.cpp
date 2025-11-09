#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k, a[100005], sum = 0;
    cin >> n >> k;
    int pref[0] = 0;
    for(int i = 0; i < n; i++) cin >> a[i];
    pref[i] = pref[i-1] + i;
    int target = pref[n]/k;


    // Читаем данные
    int max_house = 0;
    long long total = 0;
    for(int i = 0; i < n; i++) {
        cin >> houses[i];
        if(houses[i] > max_house) max_house = houses[i];
        total += houses[i];
    }
    
    // Бинарный поиск минимального максимума
    long long left = max_house;   // минимум - самый большой дом
    long long right = total;      // максимум - сумма всех домов
    long long answer = total;
    
    while(left <= right) {
        long long mid = (left + right) / 2;  // пробуем этот максимум
        
        // Проверяем, можно ли разделить с таким максимумом
        int blocks_needed = 1;
        long long current_sum = 0;
        
        for(int i = 0; i < n; i++) {
            // Если добавление следующего дома превышает допустимый максимум
            if(current_sum + houses[i] > mid) {
                blocks_needed++;          // нужен новый блок
                current_sum = houses[i];  // начинаем новый блок с этого дома
            } else {
                current_sum += houses[i]; // добавляем дом в текущий блок
            }
        }
        
        // Если блоков нужно не больше чем K+1, значит можно разделить
        if(blocks_needed <= k + 1) {
            answer = mid;      // запоминаем хороший ответ
            right = mid - 1;   // пробуем найти меньшее значение
        } else {
            left = mid + 1;    // нужно увеличить максимум
        }
    }
    
    cout << answer << endl;
    return 0;
}