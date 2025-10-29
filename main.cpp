#include <iostream>
#include <vector>
using namespace std;

void findMinMaxIndices(const vector<int>& a, int i, int& minIndex, int& maxIndex) {
    if (i == a.size()) return;

    // оновлення мінімуму та максимуму
    if (a[i] < a[minIndex])
        minIndex = i;
    if (a[i] > a[maxIndex])
        maxIndex = i;

    // рекурсія для наступного елемента
    findMinMaxIndices(a, i + 1, minIndex, maxIndex);
}

// Головна функція — повертає суму індексів
int sumMinMaxIndices(const vector<int>& a) {
    if (a.empty()) return 0;

    int minIndex = 0, maxIndex = 0;
    findMinMaxIndices(a, 1, minIndex, maxIndex);
    return minIndex + maxIndex;
}

#ifndef UNIT_TESTING
int main() {
    int n;
    cout << "Введіть кількість елементів масиву: ";
    cin >> n;

    vector<int> a(n);
    cout << "Введіть елементи: ";
    for (int i = 0; i < n; ++i)
        cin >> a[i];

    cout << "Сума індексів мінімального та максимального елементів: "
         << sumMinMaxIndices(a) << endl;

    return 0;
}
#endif
