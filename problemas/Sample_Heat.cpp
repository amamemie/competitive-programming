/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define ll long long
#define dbg(x) cout<<x<<" : "<<x<<'\n'
#define repl(i,a,b) for(int i = a; i <b ; i++)
using namespace std;
const int N = 1e5 + 10;
int odd[N]; //odd[i] = max odd palindrome centered on i
int even[N]; //even[i] = max even palindrome centered on i
void manacher(string & s) {
    int l = 0, r = -1, n = s.size();
    for (int i = 0; i < n; i++) {
        int k = i > r ? 1 : min(odd[l + r - i], r - i);
        while (i + k < n and i - k >= 0 and s[i + k] == s[i - k]) k++;
        odd[i] = k--;
        if (i + k > r) l = i - k, r = i + k;
    }
    l = 0;
    r = -1;
    for (int i = 0; i < n; i++) {
        int k = i > r ? 0 : min(even[l + r - i + 1], r - i + 1);
        k++;
        while (i + k <= n and i - k >= 0 and s[i + k - 1] == s[i - k]) k++;
        even[i] = --k;
        if (i + k - 1 > r) l = i - k, r = i + k - 1;
    }
}
struct Hash {
    long long P = 1777771, MOD[2], PI[2];
    vector < long long > h[2], pi[2];
    Hash(string & s) {
        MOD[0] = 999727999;
        MOD[1] = 1070777777;
        PI[0] = 325255434;
        PI[1] = 10018302;
        for (int k = 0; k < 2; k++) h[k].resize(s.size() + 1), pi[k].resize(s.size() + 1);
        for (int k = 0; k < 2; k++) {
            h[k][0] = 0;
            pi[k][0] = 1;
            long long p = 1;
            for (int i = 1; i < s.size() + 1; i++) {
                h[k][i] = (h[k][i - 1] + p * s[i - 1]) % MOD[k];
                pi[k][i] = (1LL * pi[k][i - 1] * PI[k]) % MOD[k];
                p = (p * P) % MOD[k];
            }
        }
    }
    long long get(int s, int e) {
        long long h0 = (h[0][e] - h[0][s] + MOD[0]) % MOD[0];
        h0 = (1LL * h0 * pi[0][s]) % MOD[0];
        long long h1 = (h[1][e] - h[1][s] + MOD[1]) % MOD[1];
        h1 = (1LL * h1 * pi[1][s]) % MOD[1];
        return (h0 << 32) | h1;
    }
};
void solve(){
    int n; cin >> n;
    string uwu; cin >> uwu;
    vector<ll> pref(n);
    ll s = 0ll;
    repl(i,0,n){
        s += (uwu[i] - 'a' + 1);
        pref[i] = s;
    }
    manacher(uwu);
    // repl(i,0,n) cout << odd[i] << " ";
    // cout << "\n";
    // repl(i,0,n) cout << even[i] << " ";
    // cout << "\n";
    Hash hs(uwu);
    set<ll> st;
    ll sum = 0ll;
    repl(i,0,n){
        ll cur = sum;
        if(odd[i] != 0){
            ll ini = i - odd[i] + 1;
            ll fin = i + odd[i];
            // cout << ini << " " << fin << "!\n";
            
            while(ini < fin and !st.count(hs.get(ini,fin))){
                ll owo = hs.get(ini,fin);
                if(!st.count(owo)){
                    sum += pref[fin-1] - pref[ini] + (uwu[ini] - 'a' + 1);
                }
                st.insert(owo);
                ini++;
                fin--;
            }
            // cout << sum - cur << "!!!\n";
        }
        if(even[i] != 0){
            ll ini = i - even[i];
            ll fin = i + even[i];
            // cout << ini << " " << fin << "?\n";
            ll owo = hs.get(ini,fin);
            while(ini < fin and !st.count(hs.get(ini,fin))){
                owo = hs.get(ini,fin);
                if(!st.count(owo)){
                    sum += pref[fin-1] - pref[ini] + (uwu[ini] - 'a' + 1);
                }
                st.insert(owo);
                ini++;
                fin--;
            }
            // cout << sum - cur << "???\n";
        }
        // cout << sum << "<<<\n";
    }
    // set<char> s;
    // for(char u : uwu) s.insert(u);
    // for(char u : s) sum -= (u - 'a' + 1);
    cout << sum << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}