/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
struct point{
    ll x,y,d,pos;
};
struct DSU{
    ll num; 
    vector<ll> parent;
    vector<ll> sizes;
    DSU(ll n){
        num = n;
        parent.resize(n + 1);
        sizes.resize(n + 1);
        repl(i,0,n){
            parent[i] = i;
            sizes[i] = 1;
        }
    }
    void join(ll a, ll b){
        ll x = find(a);
        ll y = find(b);
        if(x == y) return;
        num--;
        if(sizes[x] < sizes[y]){
            sizes[y] += sizes[x];
            parent[x] = parent[y]; 
        }
        else{
            sizes[x] += sizes[y];
            parent[y] = parent[x]; 
        }
    }
    ll find(ll a){
        if(a == parent[a]) return a;
        return parent[a] = find(parent[a]);
    }
};
ll dx[8] = {-1,-1,-1,0,0,1,1,1};
ll dy[8] = {-1,0,1,-1,1,-1,0,1};
    /*

    dist <= 50.8 + d_1 / 2 + d_2 / 2;
    sqrt(A(x)^2 + A(y)^2) <= 50.8 + (d1 + d2) / 2
    10 * sqrt(A(x)^2 + A(y)^2) <= 508 + 5*(d1 + d2)
    10 * (A(x)^2 + A(y)^2) <= (508 + 5*(d1 + d2)) ^ 2

    */
ll dist(point a, point b){
    ll owo = a.x - b.x;
    ll uwu = a.y - b.y;
    return owo*owo + uwu*uwu;
}
void solve(){
    ll n; cin >> n;
    vector<point> v(n);
    repl(i,0,n){
        cin >> v[i].x >> v[i].y >> v[i].d;
        v[i].pos = i;
    }
    map<array<ll,2>, vector<point>> mp;
    repl(i,0,n){
        ll X = v[i].x / 211;
        ll Y = v[i].y / 211;
        mp[{X,Y}].push_back(v[i]);
    }
    ll mini = 1;
    if(n >= 7) mini++;
    DSU dsu(n);
    repl(i,0,n){
        ll X = v[i].x / 211;
        ll Y = v[i].y / 211;
        ll cont = 0ll;
        for(point & p : mp[{X,Y}]){
            if(p.x == v[i].x and p.y == v[i].y and p.d == v[i].d) continue;
            ll izq = dist(p,v[i]);
            ll der = 508 + (5 * (p.d + v[i].d));
            der = der * der;
            if(100 * izq <= der){
                cont++;
                dsu.join(i, p.pos);
            }
        }
        repl(j,0,8){
            ll cx = X + dx[j];
            ll cy = Y + dy[j];
            for(point & p : mp[{cx,cy}]){
                if(p.x == v[i].x and p.y == v[i].y and p.d == v[i].d) continue;
                ll izq = dist(p,v[i]);
                ll der = 508 + 5 * (p.d + v[i].d);
                der = der * der;
                if(100 * izq <= der){
                    cont++;
                    dsu.join(i, p.pos);
                }
            }
        }
        if(cont < mini){
            cout << "no\n";
            return;
        }
    }
    if(dsu.num == 1) cout << "yes\n";
    else cout << "no\n";
}  
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}
 