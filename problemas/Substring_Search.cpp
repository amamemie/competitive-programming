#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define ll long long
#define dbg(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n"
#define print(v) for(auto : x){cout << x << " ";} cout << "\n"
using namespace std;
vector<int> suffix_array(string s) {
    s += char(0);
    const int n = s.size();
    vector<int> a(n);
    iota(a.begin(), a.end(), 0);
    sort(a.begin(), a.end(), [&] (int i, int j) {
        return s[i] < s[j];	
    });
    vector<int> mapping(n);
    mapping[a[0]] = 0;
    for(int i = 1; i < n; i++) mapping[a[i]] = mapping[a[i - 1]] + (s[a[i - 1]] != s[a[i]]);
    int len = 1;
    vector<int> sbs(n);
    vector<int> head(n);
    vector<int> new_mapping(n);
    while(len < n) {
        for(int i = 0; i < n; i++) sbs[i] = (a[i] + n - len) % n;
        for(int i = n - 1; i >= 0; i--) head[mapping[a[i]]] = i;
        for(int i = 0; i < n; i++) {
            int x = sbs[i];
            a[head[mapping[x]]++] = x;
        }
        new_mapping[a[0]] = 0;
        for(int i = 1; i < n; i++) {
            if(mapping[a[i - 1]] != mapping[a[i]]) {
                new_mapping[a[i]] = new_mapping[a[i - 1]] + 1;
            }
            else {
                int pre = mapping[(a[i - 1] + len) % n];
                int cur = mapping[(a[i] + len) % n];
                new_mapping[a[i]] = new_mapping[a[i - 1]] + (pre != cur);
            }
        }
        len <<= 1;
        swap(mapping, new_mapping);
    }
    return vector<int>(a.begin() + 1, a.end()); // Ignores a[0] since it's sentinel character.
}

vector<int> lcp_array(vector<int> &a, string s) {
    const int n = s.size();
    vector<int> rank(n);
    for(int i = 0; i < n; i++) rank[a[i]] = i;
    int k = 0;
    vector<int> lcp(n);
    for(int i = 0; i < n; i++) {
        if(rank[i] == n - 1) {
            k = 0;
            continue;
        }
        int j = a[rank[i] + 1];
        while(i + k < n and j + k < n and s[i + k] == s[j + k]) k++;
        lcp[rank[i]] = k;
        if(k) k--;
    }
    lcp.pop_back();
    return lcp;
}

vector<int> suf;
string s;
bool posi;
bool ok(string x, int mid){
    int pos = suf[mid];
    string cur = "";
    repl(i,0,x.size()){
        if(pos + i >= s.size()) break;
        cur += s[pos + i];
    }
    if(cur == x) posi = true;
    return x >= cur;    
}
void solve(){
    cin >> s;
    int n; cin >> n;
    // cout << s << "\n";
    suf = suffix_array(s);
    // for(int x : suf){
    //     repl(i,x,s.size()) cout << s[i];
    //     cout << "\n";
    // }
    // cout << "--------\n";
    repl(i,0,n){
        string x; cin >> x;
        ll L = -1;
        ll R = suf.size();
        // cout << R << "\n";
        posi = false;
        while(R - L > 1){
            ll mid = (R + L) / 2ll;
            if(ok(x, mid)){
                L = mid;
            }
            else{
                R = mid;
            }
        }
        if(posi){
            cout << "Yes" << endl;
        }
        else{
            cout << "No" << endl;
        }
    }

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
} 