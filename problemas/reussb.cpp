    #include<bits/stdc++.h>
    #include <cmath>
    #define ll long long 
    #define pb push_back 
    #define repl(i,a,b) for(long long i = a; i < b; i++)
    #define all(x) (x).begin(), (x).end()
    #define rall(x) (x).rbegin(), (x).rend()
    #define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
    #define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
    #define readlin(input) string input;getline(cin, input)
    #define M_PI acos(-1)
    #define clr(a,h) memset(a, (h), sizeof(a))
    #define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
    #define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
    #define f first 
    #define s second
    using namespace std;
    
    typedef pair<ll, ll> ii;
    typedef vector<ll> vl;
    
    const int MOD = 1000000000 + 7;
    const int N = 1e5;
    const double EPS = 1e-7;

    void init_code(){
        #ifndef ONLINE_JUDGE   
        freopen("in.txt", "r", stdin);
        freopen("out.txt", "w", stdout);
        #endif 
    }
    void solve(){
        ll n; cin >> n;
        vector<ii> v(n);
        repl(i,0,n){
            cin >> v[i].f;
            v[i].s = i;
        }
        sort(rall(v));
        ll i = 0ll;
        ll j = n-1;
        //cout << v[0].f << " " <<v[0].s;
        // repl(i,0,n){
        //     cout << v[i].f << " "<< v[i].s<<"\n";
        // }
        while(i < j){
            ll k = abs(v[i].s - v[j].s) + 1;
            if(v[i].f - v[j].f >= k){
                cout << "YES\n";
                cout << min(v[i].s,v[j].s)+1<< " "<<max(v[i].s,v[j].s)+1<<"\n";
                return;
            }
            else{
                if(v[i].f == v[i+1].f){
                    i++;
                }
                if(v[j].f == v[j-1].f){
                    j--;
                }
                else{
                    break;
                }
                
            }
        }    
        cout <<"NO\n";   
    }
    
    int main() {
    init_code();
    fast_io;
        int t = 1;
        cin >> t;
        while(t--)
        {
            solve();
        }
    
        return 0;
    }
    /*
    que ves ñato?
    */