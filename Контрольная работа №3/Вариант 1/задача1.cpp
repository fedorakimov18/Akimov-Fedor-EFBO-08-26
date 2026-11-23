#include <iostream> //Факториал через рекурсию
using namespace std;

long long factorial(int n) {
    if (n <= 1)
        return 1;
    return n * factorial(n - 1);
}

int main() {
    int n;
    if (cin >> n && n >= 0 && n <= 20) {
        cout << factorial(n) << '\n';
        return 0;
    }

    cout << "Введите целое число от 0 до 20.\n";
    return 1;
}
