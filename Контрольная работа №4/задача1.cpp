#include <iostream>
#include <vector>
using namespace std;
//Сколько способов сложить число из положительных целых
int main() {
    int n;
    if (!(cin >> n) || n < 1) return 0;

    // dp[s] — сколько способов набрать сумму s.
    vector<long long> dp(n + 1, 0);
    dp[0] = 1; // Нулевую сумму можно набрать, ничего не добавляя.

    // Перебираем слагаемые по порядку: 1+3 и 3+1 не дублируются.
    for (int x = 1; x <= n; x++) {
        for (int s = x; s <= n; s++) {
            // К каждому разложению суммы s-x добавляем x.
            dp[s] += dp[s - x];
        }
    }

    cout << dp[n] << '\n';
    return 0;
}