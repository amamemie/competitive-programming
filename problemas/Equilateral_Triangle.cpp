    /* Dios tuvo misericordia de un pecador como yo */
    #include <bits/stdc++.h>
    #define ll long long
    #define repl(i,a,b) for(int i = a; i < b; i++)
    #define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
    #define dbg(x) cout << #x << ": " << x << "\n"
    #define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
    using namespace std;
    const int N = 3001;

    void solve(){
        ll n,l; cin >> n >> l;
        vector<ll> circle(l);
        ll ini = 0ll;
        circle[ini]++;
        vector<ll> v;
        repl(i,0,n-1){
            ll x; cin >> x;
            v.push_back(x);
            ini += x;
            ini = ini % l;
            circle[ini]++;
        }
        // print(circle);
        ini = 0ll;
        ll ans = 0ll;
        if(l%3 != 0){
            cout << "0\n";
            return;
        }
        repl(i,0,l){
            ans += circle[i] * circle[(i + (l / 3))%l] * circle[(i + (l / 3) + (l / 3))%l];
            circle[i] = 0;
            circle[(i + (l / 3))%l] = 0;
            circle[(i + (l / 3) + (l / 3))%l] = 0;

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
