#include <iostream> //Перевод числа в шестнадцатеричный формат
#include <cstdlib>
using namespace std;

int main() {
    int number;
    if (!(cin >> number)) {
        cout << "Введите целое число.\n";
        return 1;
    }

    long long value = number;
    if (value < 0)
        cout << '-';
    cout << uppercase << hex << abs(value) << '\n';
}
