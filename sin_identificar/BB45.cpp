#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x <<endl
#define ll long long
using namespace std;

struct Hash{
    ll P = 1777771, MOD[2], PI[2];
    vector<ll> h[2], pi[2];
    Hash(string &s){
        MOD[0] = 999727999;
        MOD[1] = 1070777777;
        PI[0] = 325255434;
        PI[1] = 10018302;
        repl(k,0,2){
            h[k].resize(s.size()+1);
            pi[k].resize(s.size()+1);
        }
        repl(k,0,2){
            h[k][0] = 0;
            pi[k][0] = 1;
            ll p = 1;
            repl(i,1,s.size()+1){
                h[k][i] = (h[k][i-1]+p*s[i-1])%MOD[k];
                pi[k][i] = (1ll*pi[k][i-1]*PI[k])%MOD[k];
                p = (p*P)%MOD[k];
            }
        }
    }

    ll get(int s, int e){
        ll h0 = (h[0][e] - h[0][s] + MOD[0])%MOD[0];
        h0 = (1ll*h0*pi[0][s])%MOD[0];
        ll h1 = (h[1][e] - h[1][s]+MOD[1])%MOD[1];
        h1 =(1ll* h1*pi[1][s])%MOD[1];
        return (h0 <<32) | h1;
    }
};


int func(string s1, string s2){
    Hash h1(s1);
    Hash h2(s2);
    // return;
    int n = s1.size();
    int m = s2.size();
    // dbg(s1);
    // dbg(s2);
    if(m <= n){
        int ran = n - m+1;
        ll comp = h2.get(0, m);
        repl(i,0,ran){
            // dbg(i);
            ll ope = h1.get(i, i+m);
            if(ope == comp){
                return m;
            }
        }
    }
    int i = n - min(n, m);
    while(i < n){
        int tam = n - i;
        ll op1 = h1.get(i, n); 
        ll op2 = h2.get(0, tam);
        if(op1 == op2){
            // dbg(tam);
            return tam;
        }
        i++;
    }
    return 0;
}

void solve(){  
    vector<string>v(3);
    int ans = 0;
    repl(i,0,3){
        cin >> v[i];
        // dbg(v[i]);
        ans += (int)v[i].size();
    }
    // return;
    int anss = ans;
    sort(v.begin(), v.end());
    do{ 
        // repl(i,0,3){
        //     cout << v[i] << " ";
        // }
        // cout << endl;
        int ope = anss;
        // return;
        int tam1 = func(v[0], v[1]);
        int tam2;
        if(tam1 == (int)v[1].size()){
            tam2 = func(v[0], v[2]);
        }
        else{
            tam2 = func(v[1], v[2]);
        }
        ope -= tam1;
        ope -= tam2;
        ans = min(ans, ope);
        // dbg(ope);
    }while(next_permutation(v.begin(), v.end()));
    cout << ans << '\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}