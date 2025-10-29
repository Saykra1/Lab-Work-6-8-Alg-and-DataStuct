#include <iostream>
using namespace std;

int interpolationSearch(int arr[], int lo, int hi, int x) {
    if (lo <= hi && x >= arr[lo] && x <= arr[hi]) {
        // ¬ычисл€ем позицию с помощью интерпол€ционной формулы
        int pos = lo + (((hi - lo) * (x - arr[lo])) / (arr[hi] - arr[lo]));

        // —осто€ние, если цель найдена
        if (arr[pos] == x) {
            return pos;
        }

        // ≈сли x больше, x находитс€ в правом подмассиве
        if (arr[pos] < x) {
            return interpolationSearch(arr, pos + 1, hi, x);
        }

        // ≈сли x меньше, x находитс€ в левом подмассиве
        if (arr[pos] > x) {
            return interpolationSearch(arr, lo, pos - 1, x);
        }
    }
    return -1;  // Ёлемент не найден
}

int main() {
    int arr[] = { 10, 12, 13, 16, 18, 19, 20, 21, 22, 23, 24, 33, 35, 42, 47 };
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 18;

    int result = interpolationSearch(arr, 0, n - 1, x);

    if (result != -1) {
        cout << "Ёлемент найден на позиции: " << result << endl;
    }
    else {
        cout << "Ёлемент не найден" << endl;
    }

    return 0;
}