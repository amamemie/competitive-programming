#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e5;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
constexpr ll safe_mod(ll x, ll m) {
  x %= m;
  if (x < 0) x += m;
  return x;
}
constexpr std::pair<ll, ll> inv_gcd(ll a, ll b) {
  a = safe_mod(a, b);
  if (a == 0) return {b, 0};
  ll s = b, t = a;
  ll m0 = 0, m1 = 1;
  while (t) {
    ll u = s / t;
    s -= t * u;
    m0 -= m1 * u;
    auto tmp = s;
    s = t;
    t = tmp;
    tmp = m0;
    m0 = m1;
    m1 = tmp;
  }
  if (m0 < 0) m0 += b / s;
  return {s, m0};
}
std::pair<ll, ll> crt(const std::vector<ll>& r,
                  const std::vector<ll>& m) {
  assert(r.size() == m.size());
  int n = int(r.size());
  ll r0 = 0, m0 = 1;
  for (int i = 0; i < n; i++) {
    assert(1 <= m[i]);
    ll r1 = safe_mod(r[i], m[i]), m1 = m[i];
    if (m0 < m1) {
      std::swap(r0, r1);
      std::swap(m0, m1);
    }
    if (m0 % m1 == 0) {
      if (r0 % m1 != r1) return {0, 0};
      continue;
    }
    ll g, im;
    std::tie(g, im) = inv_gcd(m0, m1);
    ll u1 = (m1 / g);
    if ((r1 - r0) % g) return {0, 0};
    ll x = (r1 - r0) / g % u1 * im % u1;
    r0 += x * m0;
    m0 *= u1;
    if (r0 < 0) r0 += m0;
  }
  return {r0, m0};
}
void solve(){
    ll n; 
    cin >> n;
    string uwu;
    cin >> uwu;
    string owo = "";
    repl(i,0,n){
        owo += (char)('A'+i);
    }
    vl r(n);
    vl m(n);
    repl(i,0,n){
        m[i] = n-i;
        repl(j,0,owo.size()){
            if(uwu[i] == owo[j]){
                r[i] = j;
                owo.erase(j,1);
                break;
            }
        }
    }
    ii ans = crt(r,m);
    if(ans.s != 0){
        cout <<"YES\n";
        cout << ans.f<<"\n";
    }
    else{
        cout << "NO\n";
    }
}
 
int main() {
    //init_code();
   	fast_io;
    int t = 1;
    // cin >> t;

    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/