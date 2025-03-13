#include <bits/stdc++.h>
using namespace std;
int n, c, v[100005];
int main() {
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i];
    }
    sort(v, v+n);
    int mini = INT_MAX;
    for (int i = 0; i < n; ++i)
    {
        int uwu = (upper_bound(v, v+n, 2*v[i])- v);
        mini = min(mini, n-(uwu-i));
    }
    cout << mini;
    return 0;
}