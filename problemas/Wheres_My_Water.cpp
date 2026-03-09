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
    #define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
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
    ll n;
    ll v[N];
    ll sparse[N][LOG+1];
    ll lg[N];

    void sparse_Table(){
        repl(i,0,n) sparse[i][0] = i;
        repl(i,1,LOG+1){
            for (int j = 0; j + (1<<i) <= n; ++j)
            {
                ll uwu = sparse[j][i-1];
                ll owo = sparse[j+(1ll<<(i-1))][i-1];
                if(v[uwu] > v[owo]){
                    sparse[j][i] = uwu;
                }
                else{
                    sparse[j][i] = owo;
                }
                //sparse[j][i] = min(sparse[j][i-1], sparse[j+(1<<(i-1))][i-1]);
            }
        }
        lg[1] = 0;
        repl(i,2,n+1) lg[i] = lg[i/2]+1;
    }
    ll query(ll L, ll R){
        ll k = lg[R-L+1];
        ll uwu = sparse[L][k];
        ll owo = sparse[R-(1<<k)+1][k];
        if(v[uwu] > v[owo]){
            return uwu;
        }
        else{
            return owo;
        }
        //return min(sparse[L][k], sparse[R-(1<<k)+1][k]);
    }
    void solve(){
        ll h; cin >> n >> h;
        repl(i,0,n) cin >> v[i];
        sparse_Table();
        vector<ll> pre(n);
        vector<ll> sumpre(n);
        vector<ll> sumsuf(n);
        vector<ll> suf(n);
        ll sum = 0ll;
        repl(i,0,n){
            ll maxi = v[i];
            ll uwu = 0ll;
            for(int j = i; j > -1; j--){
                if(v[j] >= maxi){
                    uwu+=h-v[j];
                    maxi = v[j];
                }
                else{
                    uwu+=h-maxi;
                }
            }
            sum+=uwu;
            pre[i] = uwu;
            sumpre[i] = sum;
        }
        //print(pre);
        sum = 0ll;
        repl(i,0,n){
            ll maxi = v[i];
            ll uwu = 0ll;
            repl(j,i,n){
                if(v[j] >= maxi){
                    uwu+=h-v[j];
                    maxi = v[j];
                }
                else{
                    uwu+=h-maxi;
                }
            }
            sum+=uwu;
            suf[i] = uwu;
            sumsuf[i] = sum;
        }
        //print(suf);
        ll ans = pre[0];
        repl(i,0,n){
            repl(j,i+1,n){
                ll cur = pre[i] + suf[j];
                ll mid = query(i,j);
                ll uwu = suf[i] - suf[mid] - (h-v[i]);
                ll owo = pre[j] - pre[mid] - (h-v[j]);
                ll ewe = h - v[mid];
                // if(i == 2 and j == 5){
                //     cout << i << " " << j << "\n";
                //     cout << cur << "\n";
                //     cout << mid << "\n";
                //     cout << uwu << "\n";
                //     cout << owo << "\n";
                // }
                ans = max(ans,cur+uwu+owo+ewe);

            }
        }
        //cout << query(2,5) << "@@@\n";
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