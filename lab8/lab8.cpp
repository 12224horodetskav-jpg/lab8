#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<double> a(n);

    cout << "Enter array elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // 1. Номер мінімального елемента
    int minIndex = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] < a[minIndex]) {
            minIndex = i;
        }
    }

    cout << "\nIndex of minimal element: " << minIndex << endl;

    // 2. Сума елементів між першим і другим від’ємними
    int firstNeg = -1, secondNeg = -1;

    for (int i = 0; i < n; i++) {
        if (a[i] < 0) {
            if (firstNeg == -1)
                firstNeg = i;
            else {
                secondNeg = i;
                break;
            }
        }
    }

    double sum = 0;
    if (firstNeg != -1 && secondNeg != -1 && secondNeg > firstNeg + 1) {
        for (int i = firstNeg + 1; i < secondNeg; i++) {
            sum += a[i];
        }
        cout << "Sum between first and second negative elements: " << sum << endl;
    }
    else {
        cout << "Cannot calculate sum (less than two negative elements)\n";
    }

    // 3. Перетворення масиву
    vector<double> result;

    // Спочатку |x| ≤ 1
    for (int i = 0; i < n; i++) {
        if (fabs(a[i]) <= 1)
            result.push_back(a[i]);
    }

    // Потім всі інші
    for (int i = 0; i < n; i++) {
        if (fabs(a[i]) > 1)
            result.push_back(a[i]);
    }

    cout << "\nTransformed array:\n";
    for (double x : result) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}
