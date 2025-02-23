       #include<bits/stdc++.h>
       #include <cmath>
       #define ll long long 
       #define pb push_back //v.pb();
       #define fr(a,b) for(int i = a; i < b; i++)//for normal
       #define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
       #define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
       #define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
       #define mod 1000000007// nose
       #define inf (1LL<<60) // un numero muy grande
       #define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
       #define aprDouble(x) cout << fixed << setprecision(12+1) << x //redondea con la cantidad de digitos que quieras
       #define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
       #define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
       #define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
       #define readi(x) int x; cin >> x
       #define readl(x) long long x; cin >> x 
       #define reads(x) string x; cin >> x 
       #define readd(x) double x; cin >> x 
       #define papucasos(x) long long x; cin >> x; while(x--)
       #define papu(x) cout<<x<<"\n"
       #define mamu(x) cout<<x
       #define papusalto(x) cout<<x<<" "
       #define readlin(input) string input;getline(cin, input)
       #define vl vector<ll>
       #define vs vector<string>
       #define vc vector<char>
       #define vp vector<pair<ll,ll>>
       #define M_PI 3.14159265358979323846
       #define print(v) for(auto x : v){papu(x);}
       #define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
       using namespace std;

    ll c = 0;
    unordered_set<char> num = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9'};

    void init_code() {
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        #ifndef ONLINE_JUDGE
            freopen("in.txt", "r", stdin);
            freopen("out.txt", "w", stdout);
        #endif 
    }

    void pncito(vector<string> &v, ll i, ll j, ll n, ll m) {
        if((i < 0) or (i >= n) or (j < 0) or (j >= m) or v[i][j] == '#') {
            return;
        }
        if(num.count(v[i][j])) {
            c+=(v[i][j]-'0');
            v[i][j] = '#';  
        }
        if((i+1 < n and v[i+1][j] == 'T') or 
           (i-1 >= 0 and v[i-1][j] == 'T') or 
           (j+1 < m and v[i][j+1] == 'T') or 
           (j-1 >= 0 and v[i][j-1] == 'T')) {
            return;
        }
        v[i][j] = '#';
        pncito(v, i+1, j, n, m);
        pncito(v, i-1, j, n, m);
        pncito(v, i, j+1, n, m);
        pncito(v, i, j-1, n, m);
    }
    int main() {
        init_code();
        ll n, m;
        while(cin >> n >> m){
            c=0;
            vector<string> v(n);
            ll posi = 0, posj = 0;
            repl(i, 0, n) {
                cin >> v[i];
                repl(j, 0, m) {
                    if(v[i][j] == 'S') {
                        posi = i;
                        posj = j;
                    }
                }
            }
            pncito(v, posi, posj, n, m);
            papu(c);
        }    
        return 0;
    }
