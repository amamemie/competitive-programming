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
    #define M_PI 3.14159265358979323846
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
    
    void init_code(){
        #ifndef ONLINE_JUDGE   
        freopen("in.txt", "r", stdin);
        freopen("out.txt", "w", stdout);
        #endif 
    }
    ll n,m;
    vl G[N+10];
    ll vis[N+10];
    bool sw = false;
    void bfs(ll node){
        queue<ll>q;
        vis[node] = 1;
        q.push(node);
        while(!q.empty()){
            ll x = q.front();
            q.pop();
            for(ll u : G[x]){
                if(vis[u] == 0){
                    q.push(u);
                    if(vis[x] == 1){
                        vis[u] = 2;
                    }   
                    else{
                        vis[u] = 1;
                    }
                }
                if(vis[x] == vis[u]){
                    cout << "IMPOSSIBLE";
                    sw = true;
                    return;
                }
            }
        }
    }
    void solve(){
        cin >> n >> m;
        repl(i,0,m){
            ll a,b;
            cin >> a >> b;
            G[a].pb(b);
            G[b].pb(a);
        }
        clr(vis,0);
        queue<ll>q;
        repl(node,1,n+1){
            if(vis[node] == 0){
                bfs(node);
                if(sw){
                    return;
                }
            }
        }
        repl(i,1,n+1){
            cout << vis[i] << " ";
        }
    
    }
    
    int main() {
    init_code();
    fast_io;
        int t = 1;
        //cin >> t;
        while(t--)
        {
            solve();
        }
    
        return 0;
    }


