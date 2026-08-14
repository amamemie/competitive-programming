/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n" 
using namespace std;
const ll mod = 998244353;
struct pt {
    ll x, y;
    int id;
};

ll dist2(pt a, pt b) {
    ll x = a.x - b.x;
    ll y = a.y - b.y;
    return x * x + y * y;
}

pair < int, int > closest_pair(vector < pt > p) {
    int n = p.size();
    sort(p.begin(), p.end(), [](pt a, pt b) {
        if (a.x != b.x) return a.x < b.x;
        return a.y < b.y;
    });
    set < pair < ll, int >> s; // {y,id}
    ll d2 = dist2(p[0], p[1]);
    pair < int, int > ans = {
        p[0].id,
        p[1].id
    };
    int l = 0;
    for (int i = 0; i < n; i++) {
        ll d = sqrtl((long double) d2) + 1;
        // sacar puntos que ya están demasiado lejos en x
        while (l < i and p[i].x - p[l].x >= d) {
            s.erase({
                p[l].y,
                p[l].id
            });
            l++;
        }
        // buscar puntos con y cerca
        auto it = s.lower_bound({
            p[i].y - d,
            -1
        });
        while (it != s.end() and it -> first <= p[i].y + d) {
            int j = it -> second;
            ll nd = dist2(p[i], p[j]);
            if (nd < d2) {
                d2 = nd;
                ans = {
                    p[i].id,
                    p[j].id
                };
                d = sqrtl((long double) d2) + 1;
            }
            it++;
        }
        s.insert({
            p[i].y,
            p[i].id
        });
    }
    return ans;
}
void solve(){
    ll n; cin >> n;
    vector<ll> v(n+1), pref(n+1);
    repl(i,1,n+1) cin >> v[i];
    ll uwu = 0ll;
    repl(i,1,n+1){
        uwu += v[i];
        pref[i] = uwu;
    }
    vector<pt> points(n);
    repl(i,1,n+1){
        pt aux;
        aux.x = i-1;
        aux.y = pref[i];
        aux.id = i-1;
        points[i-1] = aux;
    }

    
    pair<int,int> x = closest_pair(points);

    // cout << x.first << " " << x.second << "\n";
    ll a = (x.second - x.first);
    ll b = (pref[x.second+1] - pref[x.first+1]);
    cout << (a*a) + (b*b) << "\n";


}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}