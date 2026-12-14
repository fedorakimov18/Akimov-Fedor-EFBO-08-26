#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    if (!(cin >> n) || n < 1) {
        return 0;
    }

    vector<long long> dp(n + 1, 0);
    dp[0] = 1;

    // Перебираем слагаемые по возрастанию, чтобы не считать перестановки.
    for (int x = 1; x <= n; x++) {
        for (int s = x; s <= n; s++) {
            dp[s] += dp[s - x];
        }
    }

    cout << dp[n] << '\n';
    return 0;
}
