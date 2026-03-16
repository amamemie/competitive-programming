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
    ll lcm(ll a,ll b){
        return a/__gcd(a,b)*b;
    }
    void solve(){
        ll a,b,c,n; 
        cin >> a >> b >> c >> n;
        ll aa = n/a;
        ll bb = n/b;
        ll cc = n/c;
        ll abc = n/lcm(lcm(a,b),c);
        ll ab = n/lcm(a,b);
        ll bc = n/lcm(b,c);
        ll ac = n/lcm(a,c);
        ll A = abc*2;
        ll B = abc*2;
        ll C = abc*2;
        // cout << abc << "\n";
        // cout << ab << "\n";
        // cout << bc << "\n";
        // cout << ac << "\n";
        ab -= abc;
        bc -= abc;
        ac -= abc;
        // cout << abc << "\n";       
        // cout << ab << "\n";
        // cout << bc << "\n";
        // cout << ac << "\n";
        A+=ab*3;
        A+=ac*3;
        ll numa = abc+ab+ac;
        numa = aa - numa;
        A+=numa*6;
        B+=bc*3;
        B+=ab*3;
        ll numb = abc+bc+ab;
        numb = bb - numb;
        B+=numb*6;
        C+=bc*3;
        C+=ac*3;
        ll numc = abc+bc+ac;
        numc = cc - numc;
        C+=numc*6;
        cout << A << ' ' << B  << " " << C<< "\n";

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