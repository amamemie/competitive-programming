#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v ){cout << x << " ";} cout << endl
#define dbg(x) cout << #x << " " << x << "\n"
#define dbg2(x, y) cout << #x << " " << #y << " " << x << " " << y << "\n"

#define ll long long
using namespace std;


struct Hash{
    ll P = 1777771,MOD[2],PI[2];
    vector<ll> h[2],pi[2];
    vector<ll>pw[2];

    Hash(string &s){
        MOD[0]=999727999;
        MOD[1]=1070777777;
        PI[0]=325255434;
        PI[1]=10018302;

        repl(k,0,2){
            h[k].resize(s.size()+1);
            pi[k].resize(s.size()+1);

            pw[k].resize(s.size()+1);
        }

        repl(k,0,2){
            h[k][0] = 0;
            pi[k][0] = 1;
            pw[k][0] = 1;

            ll p = 1;

            repl(i,1,s.size()+1){
                h[k][i] = (h[k][i-1]+p*s[i-1])%MOD[k];
                pi[k][i]= (1LL*pi[k][i-1]*PI[k])%MOD[k];

                pw[k][i] = (1LL*pw[k][i-1]*P)%MOD[k];
                p = (p*P)%MOD[k];
            }
        }
    }

    ll get(int s, int e){
        ll h0 = (h[0][e]-h[0][s]+MOD[0])%MOD[0];
        h0 = (1LL*h0*pi[0][s])%MOD[0];

        ll h1 = (h[1][e]-h[1][s]+MOD[1])%MOD[1];
        h1 = (1LL*h1*pi[1][s])%MOD[1];

        return (h0<<32)|h1;
    }

    ll join(ll a, ll b, int lenA){
        ll a0 = a>>32;
        ll a1 = a&0xffffffffLL;

        ll b0 = b>>32;
        ll b1 = b&0xffffffffLL;

        a0 = (a0 + b0*pw[0][lenA])%MOD[0];
        a1 = (a1 + b1*pw[1][lenA])%MOD[1];

        return (a0 << 32) | a1;
    }
};

void solve(){
    int n;
    cin >> n;
    vector<string> v(n);
    vector<Hash> h;
    repl(i,0,n){
        cin >> v[i];
        Hash h1 = Hash(v[i]);
        h.push_back(h1);
    }
    ll m1 = h[0].get(0,0+2);
    ll m2 = h[1].get(0,0+2);
    
    ll a1 = h[0].get(0,0+1);
    ll b1 = h[1].get(0,0+1);

    ll a2 = h[0].get(0+2, 4);
    ll b2 = h[1].get(0+2, 4);
    dbg2(a1, b1);
    dbg2(a2, b2);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}