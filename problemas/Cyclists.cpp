    #include<bits/stdc++.h>
    #include<cmath>
    #define ll long long 
    #define pb push_back 
    #define repl(i,a,b) for(long long i = a; i < b; i++)
    #define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
    #define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
    #define readlin(input) string input;getline(cin, input)
    #define M_PI acos(-1)
    #define clr(a,h) memset(a, (h), sizeof(a))
    #define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
    #define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}
    #define f first 	
    #define s second
    using namespace std;

    void init_code(){
        //La esperanza es el peor de todos los males, pues prolonga el tormento del hombre.
    }
    void destroy_code(){
        //La esperanza es el más humano de los afectos,
        //es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
    }
    const int N = 2000 + 10;
    const ll mod = 998244353;
    const ll LOG = 20;

    void solve(){
        ll n,k,p,m; 
        cin >> n >> k >> p >> m;
        vector<ll> v(n);
        deque<pair<ll,ll>> q;
        repl(i,0,n){
            cin >> v[i];
            if(i == p - 1){
                q.pb({v[i],1});
            }
            else{
                q.pb({v[i],0});
            }
        }
        ll ans = 0ll;
        while(m > 0){
            deque<pair<ll,ll>> aux;
            ll kk = k;
            ll mini = LLONG_MAX;
            bool ok = false;
            while(kk--){
                auto x = q.front();
                //cout << x.f << "?\n";
                if(x.s == 1){
                    ok = true;
                }
                q.pop_front();
                aux.pb(x);
                mini = min(mini,x.f);
            }
            // cout << q.size() << "!!!\n";
            // cout << ok << "@\n";
            if(ok){
                while(!aux.empty()){
                    auto x = aux.back();
                    if(x.s == 1){
                        if(m -x.f >= 0){
                            m-=x.f;
                            ans++;
                        }
                        else{
                            m = 0ll;
                        }
                        q.pb(x);
                    }
                    else{
                        q.push_front(x);
                    }
                    aux.pop_back();
                }
            }
            else{
                bool sw = true;
                while(!aux.empty()){
                    auto x = aux.back();
                    if(x.f == mini and sw){
                        sw = false;
                        if(m -x.f >= 0){
                            m-=x.f;
                        }
                        else{
                            m = 0ll;
                        }
                        q.pb(x);
                    }
                    else{
                        q.push_front(x);
                    }
                    aux.pop_back();
                }
            }
        }
        //cout << m << "\n";
        cout << ans << "\n";


    }
    
    int main() {
        fast_io;
        int t = 1;
        cin >> t;
        for (int i = 0; i < t; ++i)
            solve();
        return 0;
    }
    /*
    Un mono con un teclado, yo soy el mono.
    Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
    Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
    Me quieren hundir, pero no saben que la mierda flota.
    Dios tuvo misericordia de un pecador como yo.
    */ 