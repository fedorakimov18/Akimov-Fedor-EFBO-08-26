#include <fstream> //работа с файлами Удвоение чисел из файла
#include <iostream>
using namespace std;

int main() {
    ifstream input("input.txt");
    if (!input) {
        cout << "Не удалось открыть input.txt.\n";
        return 1;
    }

    ofstream output("output.txt");
    output.precision(15);

    double number;
    while (input >> number) {
        output << number * 2 << '\n';
    }

    output.close();
    if (!output) {
        cout << "Не удалось записать output.txt.\n";
        return 1;
    }

    cout << "Результат записан в output.txt.\n";
}
