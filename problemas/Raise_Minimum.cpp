/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 4010;
const ll mod = 998244353;
const int LOG = 30;
__int128 readInt128() {
    string s;
    cin >> s;

    __int128 res = 0;
    bool neg = false;
    int i = 0;

    if (s[0] == '-') {
        neg = true;
        i = 1;
    }

    for (; i < (int)s.size(); i++)
        res = res * 10 + (s[i] - '0');

    return neg ? -res : res;
}
void printInt128(__int128 x) {
    if (x == 0) {
        cout << 0 << "\n";
        return;
    }

    bool neg = false;
    if (x < 0) {
        neg = true;
        x = -x;
    }

    string s;
    while (x > 0) {
        s += char('0' + x % 10);
        x /= 10;
    }

    if (neg) s += '-';
    reverse(s.begin(), s.end());

    cout << s << "\n";
}
ll n;
__int128 k; 
vector<__int128> v;
bool ok(__int128 mid){
    __int128 kk = 0;
    __int128 ii = 1;
    repl(i,0,n){
        __int128 x = (mid - v[i]) / (ii);
        if((mid - v[i]) % (ii) != 0) x++;
        __int128 w = 0;
        __int128 y = max(w,x);
        kk += y;
        ii++;
    }
    if(kk <= k) return true;
    return false;
}
void solve(){
    cin >> n;
    k = readInt128();
    v.resize(n);
    
    repl(i,0,n){
        v[i] = readInt128();
    }
    __int128 L = 0;
    __int128 R = 1;
    repl(i,0,37) R *=10;
    printInt128(R);
    while(R - L > 1){
        __int128 mid = (R + L) / 2;
        if(ok(mid)){
            L = mid;
        }
        else{
            R = mid;
        }
    }
    printInt128(L);
    // printInt128(R);
    // LA SOLUCION ESTA EN PYTHON
}


int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}