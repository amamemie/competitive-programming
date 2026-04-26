    #include<bits/stdc++.h>
    #include<cmath>
    #define ll long long 
    #define pb push_back 
    #define repl(i,a,b) for(long long i = a; i < b; i++)
    #define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
    #define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
    #define readlin(input) string input;getline(cin, input)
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
    const int N = 1e5 + 10;
    const ll mod = 998244353;
    const ll LOG = 20;

    void solve(){
        ll n; cin >> n;
        vector<ll> v(n), w(n);
        repl(i,0,n) cin >> v[i], w[i] = v[i];
        sort(w.begin(),w.end());
        ll media = w[n/2];
        ll menor = 0ll;
        ll mayor = 0ll;
        ll comodin = 0ll;
        bool sw = false;
        ll ans = 0ll;
        stack<vector<ll>> pila;
        repl(i,0,n){
            if(v[i] == media and sw == false){
                sw = true;
            }
            else if(v[i] == media){
                comodin++;
            }
            else if(v[i] < media){  
                menor++;
            }
            else{
                mayor++;
            }
            //cout << sw << " " << menor << " " << mayor << "!\n";
            ll dif = abs(menor-mayor);
            if(sw and ((menor+mayor+comodin)%2 == 0) and menor == mayor){
                ans++;
                pila.push({menor,mayor,comodin});
                menor = 0ll; mayor = 0ll; comodin = 0ll;
                sw = false;
            }
            else if(sw and ((menor+mayor+comodin)%2 == 0) and comodin == dif){
                ans++;
                pila.push({menor,mayor,comodin});
                menor = 0ll; mayor = 0ll; comodin = 0ll;
                sw = false;
            }
        }
        ll dif = abs(menor-mayor);
        //cout << (menor+mayor+comodin) << "!\n";
        bool pri = true;
        bool flag = false;
        if(sw){
            while(!pila.empty()){
                ll dif = abs(menor-mayor);
                if(((menor+mayor+comodin)%2 == 0) and menor == mayor){
                    break;
                }
                else if(((menor+mayor+comodin)%2 == 0) and comodin == dif){
                    break;
                }
                else{
                    menor+=pila.top()[0];
                    mayor+=pila.top()[1];
                    comodin+=pila.top()[2];
                    comodin++;
                    ans--;
                    flag = true;
                    pila.pop();
                }
            }
            cout << ans+flag << "\n";
        }
        else{
            while(!pila.empty()){
                ll dif = abs(menor-mayor);
                //cout << menor << " " << mayor << " " << comodin << "\n";
                if(((menor+mayor+comodin)%2 == 0) and menor == mayor){
                    break;
                }
                else if(((menor+mayor+comodin)%2 == 0) and comodin == dif){
                    break;
                }
                else{
                    if(pri){
                        comodin--;
                        pri = false;
                    }
                    menor+=pila.top()[0];
                    mayor+=pila.top()[1];
                    comodin+=pila.top()[2];
                    comodin++;
                    ans--;
                    flag = true;
                    pila.pop();
                }
            }
            cout << ans+flag << "\n";
        }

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