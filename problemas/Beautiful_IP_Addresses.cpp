/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << '\n';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
int n; 
int full;
vector<int> nums;
vector<string> ans;
string cur; 
bool ok(string val){
    if(val.size() > 1 and val[0] == '0') return false;
    if(stoi(val) >= 256) return false;
    return true;
}
void check(string &s){
    repl(i,1,4){
        repl(j,1,4){
            repl(k,1,4){
                int tam = s.size() - i - j - k;
                if(tam < 1 or tam > 3) continue;
                string a = s.substr(0,i);
                string b = s.substr(i,j);
                string c = s.substr(i + j, k);
                string d = s.substr(i + j + k);
                if(ok(a) and ok(b) and ok(c) and ok(d)){
                    string uwu = a + "." + b + "." + c + "." + d;
                    ans.push_back(uwu);
                }
                
            }
        }
    }
}
void fuck(int L, int mask){
    int mid = (L + 1) / 2;
    if(mid == cur.size()){
        if(mask != full) return;
        string cor = cur.substr(0, L / 2);
        reverse(cor.begin(), cor.end());
        string uwu = cur + cor;
        // dbg2(L, mid);
        // dbg2(cur, cor);
        // dbg(uwu);
        check(uwu);
        return;
    }
    for(int x : nums){
        cur.push_back('0' + x);
        fuck(L, mask | (1 << x));
        cur.pop_back();
    }
}
void solve(){
    cin >> n;
    repl(i,0,n){
        int x; cin >> x;
        full |= (1 << x);
        nums.push_back(x);
    }
    repl(i,4,13){
        fuck(i,0);
    }
    cout << ans.size() << "\n";
    print(ans);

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