/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define repl(i,a,b) for(int i = a;i < b; i++)
#define dbg(x) cout << #x << " " << x << endl;
#define dbg2(x,y) cout << #x << " " << x << " " << #y << " " << y << "\n"
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;

const ld PI = acos(-1.0L);
ld to_rad(ld deg){
    return deg * PI / 180.0L;
}
const int N = 1e5 + 2;
int n = 1e5 + 2;
struct info{
    int can;
};
info ST[4 * N];
int lazy[4 * N];
info ope(info u, info v){
    return {max(u.can, v.can)};
}
void build(int in = 1, int L = 0, int R = n - 1){
    if(L == R){
        ST[in] = {0};
    }
    else{
        int mid = (R + L) / 2;
        build(2 * in, L, mid);
        build(2 * in + 1, mid + 1, R);
        ST[in] = ope(ST[2 * in], ST[2 * in + 1]);
    }
}
void push(int in, int L, int R){
    if(lazy[in] == 0) return;
    ST[in].can += lazy[in];
    if(L != R){
        lazy[2 * in] += lazy[in];
        lazy[2 * in + 1] += lazy[in];
    } 
    lazy[in] = 0;
}
void update(int l, int r, int val, int in = 1, int L = 0, int R = n - 1){
    push(in, L, R);
    if(r < L or R < l)
        return;
    if(l <= L and R <= r){
        lazy[in] += val;
        push(in, L, R);
        return;
    }
    int mid = (R + L) / 2;
    update(l, r, val, 2 * in, L, mid);
    update(l, r, val, 2 * in + 1, mid + 1, R);
    ST[in] = ope(ST[2 * in], ST[2 * in + 1]);
}
info get(int l, int r, int in = 1, int L = 0, int R = n - 1){
    push(in, L, R);
    if(r < l or R < l)
        return {0};
    if(l <= L and R <= r)
        return ST[in];
    int mid = (R + L) / 2;
    info left = get(l, r, 2 * in, L, mid);
    info right = get(l, r, 2 * in + 1, mid + 1, R);
    return ope(left, right);
}
void solve(){
    int nn; cin >> nn;
    ll d;
    ld alf;
    cin >> d >> alf;
    alf *= 100;
    ll alfa = alf;
    vector<array<ll,2>> v(nn);
    repl(i,0,nn){
        ll r;
        ld ang;
        cin >> r >> ang;
        ang *= 100;
        ll a = ang;
        v[i] = {a,r};
    }
    sort(v.begin(),v.end());
    int last = 0;
    ll ans = 0ll;
    repl(i,0,nn){
        while((last < i ? 36000 : 0) + v[last][0] - v[i][0] <= alfa){
            //anade last
            update(max(0ll,v[last][1] - d), v[last][1], 1);
            last++;
            last %= nn;
            if(last == i) break;
        }
        //consultas
        ans = max(ans, (ll)get(0,n-1).can);
        //elimina i
        update(max(0ll,v[last][1] - d), v[i][1], -1);
    }
    cout << ans << "\n";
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