#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout << "\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first
#define s second
using namespace std;

void init_code(){
    //La esperanza es el peor de todos los males, pues prolonga el tormento del hombre.
}
void destroy_code(){
    //La esperanza es el más humano de los afectos,
    //es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
}
const int N = 1e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;
ll n;
vector<ll> v;
map<ll,vector<ll>> mp;
ll getmex(set<ll> x){
    // cout << x.size() << "<<=\n";
    // for(ll y : x){
    //     cout << y << "-";
    // }
    // cout << "\n";
    repl(i,0,n){
        if(!x.count(i)){
            //cout << "&\n";
            return i;
        }
    }
    return n+1;
}
bool ok(ll mid){
    mid--;
    ll x = mp[mid][0];
    ll y = mp[mid][1];
    ll i = x;
    ll j = x;
    set<ll> st;
    st.insert(mid);
    while(i < (2*n) and j >= 0){
        // cout << i << " " << j << "/\n";
        if(v[i] == v[j]){
            st.insert(v[i]);
            i++;
            j--;
        }
        else{
            break;
        }
    }
    // cout << st.size() << "@\n";
    // cout << x << " " << y << "...\n";
    ll a = getmex(st);
    // cout << a << "?\n";
    set<ll> stt;
    i = y;
    j = y;
    while(i < (2*n) and j >= 0){
        if(v[i] == v[j]){
            stt.insert(v[i]);
            i++;
            j--;
        }
        else{
            break;
        }
    }
    ll b = getmex(stt);
    //cout << b << "??\n";
    set<ll> sttt;
    i = x;
    j = y;
    bool ok = true;
    while(i <= j){
        if(v[i] == v[j]){
            sttt.insert(v[i]);
            i++;
            j--;
        }
        else{
            ok = false;
            break;
        }
    }
    if(ok){
        i = x;
        j = y;
        //cout << i << " " << j << "<<<\n";
        while(i >= 0 and j < 2*n){
            if(v[i] == v[j]){
                sttt.insert(v[i]);
                i--;
                j++;
            }
            else{
                break;
            }
        }
        //cout << sttt.size() << "!\n";
        ll c = getmex(sttt);
        //cout << c << "???\n";
        if(a >= mid+1) return true;
        if(b >= mid+1) return true;
        if(c >= mid+1) return true;
        return false;
    }
    else{
        if(a >= mid+1) return true;
        if(b >= mid+1) return true;
        return false;
    }


    return true;
}
void solve(){
    cin >> n;
    v.resize(2*n);
    mp.clear();
    repl(i,0,2*n) cin >> v[i], mp[v[i]].pb(i);
    ll L = 1ll;
    ll R = n+1;
    while(R-L > 1){
        ll mid = (R+L)/2;
        //cout << mid << "!!!\n";
        if(ok(mid)){
            L = mid;
        }
        else{
            R = mid;
        }
    }
    cout << L << "\n";
}

int main() { 
    fast_io;
    int t = 1;
    cin >> t; 
    for (int i = 0; i < t; ++i)
        solve();
    return 0;   
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
Dios tuvo misericordia de un pecador como yo.
*/