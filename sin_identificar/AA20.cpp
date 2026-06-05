#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
void solve(){
    int n, a, b, d;
    cin >> n >> a >> b >> d;
    int op1 = a*n;
    int op2 = (n/d)*b;
    int op3 = (n/d)+1;
    int aux = op3;
    int dis = abs(n-(op3*d));
    op3*=b;
    op3+= (dis*a);
    op2 += (n%d)*a;
    cout << min({op1, op2, op3}) << "\n";
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}