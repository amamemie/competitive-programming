#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg2(x, y) cout << #x << " " <<#y << " " << x  << " " << y<<endl
using namespace std;
void solve(){
    ll n,k; cin >> n >> k;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    int ini = v[0];
    int fin = v[n-1];
    int i = 0;
    int j = n - 1;
    // repl(i,0,n) cout << v[i] << " ";
    // cout << "\n";
    // cout << ini << " " << fin << "\n";
    if(ini == fin){
        cout << "0\n";
        return;
    }
    bool ok = true;
    set<pair<int,int>>st;
    map<pair<int,int>,int>mp;
    while(i < j and ok){
        ok = false;
        while(ini == v[i] and i<n)i++;
        while(fin == v[j] and j>0)j--;
        st.insert({i, j});
        mp[{i, j}]++;
        if(mp[{i,j}]>=3){
            break;
        }   
        // cout << i << " " << j << "\n";
        int a = i;
        int b = n - j - 1;
        // cout << a << " " << b << "\n";
        // return;
        if(a < b){
            int can = k / a;
            int dif = v[i] - ini;
            int uwu = min(can,dif);
            if(uwu==0)break;
            if(uwu * a <= k){
                k -= uwu * a;
                ini+=uwu;
                ok = true;
            }
            else{
                cout << abs(ini - fin) << "\n";
                return;
            }

        }
        else{
            int can = k / b;
            int dif = fin - v[j]; 
            // cout << v[j+1] << "?\n";
            // cout << can << " " << dif << "\n";
            // return;
            int uwu = min(can,dif);
            if(uwu==0)break;
            if(uwu * b <= k){
                k -= uwu * b;
                fin-=uwu;
                ok = true;
            }
            else{
                cout << abs(ini - fin) << "\n";
                return;
            }
        }
    }
    cout << abs(ini - fin) << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}