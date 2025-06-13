#include <bits/stdc++.h>
using namespace std;

#define pb push_back
#define repl(i,a,b) for(__int128 i = a; i < b; i++)
#define papu(x) printInt128(x)
#define readl(x) __int128 x; x = readInt128()

typedef __int128 ll;



void solve() {
    readl(n);
    priority_queue<__int128> pq;
    repl(i, 0, n) {
        readl(a);
        pq.push(-a);
    }
    if (n == 1) {
        papu(-pq.top());
        return;
    }

    while (!pq.empty()) {
        __int128 x = pq.top();
        pq.pop();
        if (!pq.empty() && x == pq.top()) {
            pq.pop();
            pq.push(2 * x);
        } else if (pq.empty()) {
            papu(-x);
            return;
        }
    }
    papu(-pq.top());
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}
