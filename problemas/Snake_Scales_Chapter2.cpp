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
    ll n; 
    vl v;
    ll vis[(5*N)+10];
    bool ok(ll mid){
    	if(v[0] <= mid){
    		vis[0] = 1;
    	}
    	repl(i,1,n){
    		if(v[i] <= mid){
    			vis[i] = 1;
    		}
    		else if(vis[i-1] == 1 and abs(v[i] - v[i-1]) <= mid){
    			vis[i] = 1;
    		}
    	}
		if(v[n-1] <= mid){
    		vis[n-1] = 1;
    	}
    	repl(i,1,n){
    		ll j = n-i-1;
    		if(v[j] <= mid){
    			vis[j] = 1;
    		}
    		else if(vis[j+1] == 1 and abs(v[j] - v[j+1]) <= mid){
    			vis[j] = 1;
    		}
    	}
    	bool sw =true;
    	repl(i,0,n){
    		if(vis[i] == 0){
    			sw = false;
    			break;
    		}
    	}
    	clr(vis,0);
    	return sw;
    }
    void solve(){
    	cin >> n;
    	v.resize(n);
    	repl(i,0,n) cin >>v[i];
    	//sort(all(v));
    	ll R = v[0];
    	if(n == 1){
    		cout << R << "\n";
    		return;
    	}	
    	repl(i,0,n) R = max(R,v[i]);
    	//cout << R << "\n";
    	ll L = 0ll;
    	while(R - L > 1){
    		ll mid = (R+L)/2ll;
    		if(ok(mid)){
    			//cout << mid <<" @\n";
    			R = mid;
    		}
    		else{
    			L = mid;
    		}
    	}
    	cout << R << "\n";
    }
    
    int main() {
    init_code();
    fast_io;
    int t = 1;
    cin >> t;
    ll cont = 0ll;
    while(t--)
    {
    	cont++;
    	cout << "Case #"<<cont<<": ";
        solve();
    }
    
        return 0;
    }
    /*
    que ves ñato?
    */