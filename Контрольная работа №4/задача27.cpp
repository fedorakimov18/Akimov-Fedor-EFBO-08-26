#include <iostream>
#include <vector>
using namespace std;
//Бинарное дерево — это когда у каждой вершины максимум двое детей
// Для каждой вершины храним номера её детей.
vector<int> leftChild, rightChild;

int lca(int v, int a, int b) {
    // Ветка пуста или мы нашли одну из искомых вершин.
    if (v == 0 || v == a || v == b) {
        return v;
    }

    // Ищем вершины в обеих ветках.
    int left = lca(leftChild[v], a, b);
    int right = lca(rightChild[v], a, b);

    // Нашли по вершине в каждой ветке: v — их общий предок.
    if (left != 0 && right != 0) {
        return v;
    }
    // Иначе возвращаем результат из той ветки, где что-то нашли.
    if (left != 0) {
        return left;
    }
    return right;
}

int main() {
    int n;
    cin >> n;

    leftChild.resize(n + 1);
    rightChild.resize(n + 1);
    vector<bool> hasParent(n + 1, false);

    for (int v = 1; v <= n; v++) {
        cin >> leftChild[v] >> rightChild[v];
        if (leftChild[v] != 0) hasParent[leftChild[v]] = true;
        if (rightChild[v] != 0) hasParent[rightChild[v]] = true;
    }

    // Корень — единственная вершина без родителя.
    int root = 1;
    while (hasParent[root]) root++;

    int a, b;
    cin >> a >> b;
    cout << lca(root, a, b) << '\n';
    return 0;
}