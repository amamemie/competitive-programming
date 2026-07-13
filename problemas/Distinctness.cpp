#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define ll long long
#define dbg(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n"
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
vector<ll> suffix_array(string s) {
    s += char(0);
    const ll n = s.size();
    vector<ll> a(n);
    iota(a.begin(), a.end(), 0);
    sort(a.begin(), a.end(), [&] (ll i, ll j) {
        return s[i] < s[j];	
    });
    vector<ll> mapping(n);
    mapping[a[0]] = 0;
    for(ll i = 1; i < n; i++) mapping[a[i]] = mapping[a[i - 1]] + (s[a[i - 1]] != s[a[i]]);
    ll len = 1;
    vector<ll> sbs(n);
    vector<ll> head(n);
    vector<ll> new_mapping(n);
    while(len < n) {
        for(ll i = 0; i < n; i++) sbs[i] = (a[i] + n - len) % n;
        for(ll i = n - 1; i >= 0; i--) head[mapping[a[i]]] = i;
        for(ll i = 0; i < n; i++) {
            ll x = sbs[i];
            a[head[mapping[x]]++] = x;
        }
        new_mapping[a[0]] = 0;
        for(ll i = 1; i < n; i++) {
            if(mapping[a[i - 1]] != mapping[a[i]]) {
                new_mapping[a[i]] = new_mapping[a[i - 1]] + 1;
            }
            else {
                ll pre = mapping[(a[i - 1] + len) % n];
                ll cur = mapping[(a[i] + len) % n];
                new_mapping[a[i]] = new_mapping[a[i - 1]] + (pre != cur);
            }
        }
        len <<= 1;
        swap(mapping, new_mapping);
    }
    return vector<ll>(a.begin() + 1, a.end()); // Ignores a[0] since it's sentinel character.
}

vector<ll> lcp_array(vector<ll> &a, string s) {
    const ll n = s.size();
    vector<ll> rank(n);
    for(ll i = 0; i < n; i++) rank[a[i]] = i;
    ll k = 0;
    vector<ll> lcp(n);
    for(ll i = 0; i < n; i++) {
        if(rank[i] == n - 1) {
            k = 0;
            continue;
        }
        ll j = a[rank[i] + 1];
        while(i + k < n and j + k < n and s[i + k] == s[j + k]) k++;
        lcp[rank[i]] = k;
        if(k) k--;
    }
    lcp.pop_back();
    return lcp;
}

void solve(){
    string s; cin >> s;
    reverse(s.begin(),s.end());
    vector<ll> suf = suffix_array(s);
    vector<ll> lcp = lcp_array(suf,s);
    vector<ll> mp(s.size());
    repl(i,0,s.size()){
        mp[suf[i]] = i;
    }
    print(mp);
    print(suf);
    print(lcp);
    ll n = 0ll;
    ll sum = 0ll;
    repl(i,0,lcp.size()){
        n++;
        ll num = n * (n + 1) / 2ll;
        
        ll p = mp[n-1];
        // sum+=lcp[p];
        // cout << n << "!!!\n";
        // cout << p << "!\n";
        if(p == s.size()-1){
            cout << num - sum << "\n";
            // continue;
        }
        else if(suf[p+1] < n){
            // cout << p << "\n";
            // cout << suf[p] << "??\n";
            // cout << lcp[p] << "?\n";
            sum+=suf[p+1];
            cout << num - sum << "\n";
        }
        else{
            cout << num - sum << "\n";
        }
        
    }
    n++;
    ll num = n * (n + 1) / 2ll;
    cout << num - sum << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
} 