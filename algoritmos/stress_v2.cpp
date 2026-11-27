/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
bool ok(string uwu){
    string a = "2025x";
    string b = "2026x";
    int p = 0;
    int pp = 0;
    repl(i,0,uwu.size()){
        if(uwu[i] == a[p]){
            p++;
        }
        if(uwu[i] == b[pp]){
            pp++;
        }
    }
    if(p == 4 and pp != 4) return false;
    return true;
}
void solve(){
    repl(n,1,10){
        string s;
        repl(i,0,n){
            mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
            ll uwu = rng();
            uwu %= 10;
            s.push_back(uwu + '0');
        }
        vector<ll> ans(n);
        vector<deque<ll>> mp(10);
        repl(i,0,n){
            ll x = s[i] - '0';
            mp[x].push_back(i);
        }
        ll ini1 = -1;
        ll fin1 = -1;
        ll ini2 = -1;
        ll fin2 = -1;
        repl(i,0,n){
            vector<ll> DMVC, DMVS;
            ll aux = -1;
            if(mp[2].size()) DMVC.push_back(mp[2].front()), DMVS.push_back(mp[2].front()), aux = mp[2].front(), mp[2].pop_front();
            if(mp[0].size()) DMVC.push_back(mp[0].front()), DMVS.push_back(mp[0].front());
            if(mp[2].size()) DMVC.push_back(mp[2].front()), DMVS.push_back(mp[2].front());

            if(mp[5].size()) DMVC.push_back(mp[5].front());
            if(mp[6].size()) DMVS.push_back(mp[6].front());
            if(aux != -1) mp[2].push_front(aux);
            // print(DMVC);
            // print(DMVS);

            ll total = (i + 1) * (n - i);
            if(is_sorted(DMVC.begin(), DMVC.end()) and DMVC.size() == 4){
                ini1 = DMVC[0];
                fin1 = DMVC[3];
            }
            if(is_sorted(DMVS.begin(), DMVS.end()) and DMVS.size() == 4){
                ini2 = DMVS[0];
                fin2 = DMVS[3];
            }
            // dbg(i);
            // dbg2(ini1,fin1);
            // dbg2(ini2,fin2);

            if(ini1 != -1 and ini2 != -1){
                if(fin1 < fin2){
                    if(i < fin1){
                        total -= fin2 - fin1;
                    }
                    else if(i < fin2){
                        total -= fin2 - i;
                    }
                }
            }
            else{
                if(ini1 != -1 and ini2 == -1){
                    if(i < fin1){
                        total -= n - fin1;
                    }
                    else{
                        total -= ini1 + 1;
                    }
                }
            }
            // dbg(total);
            ans[i] = total;
            int x = s[i] - '0';
            mp[x].pop_front();
        }
        // print(ans);
        vector<ll> ans1(n);
        repl(i,0,n){
            for(ll j = i; j >= 0; j--){
                string cur;
                repl(k,j,n){
                    cur += s[k];
                    // cout << cur << "\n";
                    if(ok(cur) and k >= i){
                        ans1[i]++;
                        // cout << cur << "!\n";
                    }
                }
            }
            // cout << ans1[i] << "\n";
            // cout << "---\n";
        }
        // print(ans1);
        if(ans != ans1){
            cout << n << "\n";
            cout << s << "\n";
            print(ans);
            print(ans1);
            cout << "------\n";
        }
    }
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 100;
    // cin >> tc;
    while(tc--) 
        solve();
    return 0;
}   