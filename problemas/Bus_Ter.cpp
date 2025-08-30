#include <bits/stdc++.h>
using namespace std;

int busquedaTernaria(vector<int>& arr, int x) {
    int l = 0, r = arr.size() - 1;
    while (l <= r) {
        int m1 = l + (r - l) / 3;
        int m2 = r - (r - l) / 3;

        if (arr[m1] == x) return m1;
        if (arr[m2] == x) return m2;

        if (x < arr[m1]) r = m1 - 1;
        else if (x > arr[m2]) l = m2 + 1;
        else { l = m1 + 1; r = m2 - 1; }
    }
    return -1;  // no encontrado
}

int main() {
    vector<int> arr = {1,3,5,7,9,11,13};
    int x = 7;
    int pos = busquedaTernaria(arr, x);
    cout << x << " está en la posición " << pos << endl;
}
