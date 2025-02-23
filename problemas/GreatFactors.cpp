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
   #define print(v) for(auto x : v){papusalto(x);} papu("");
   #define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
   using namespace std;
const ll N=1e5 + 1;
ll v[N];
 
void criba(){
  repl(i,0,N){
    v[i]=i;
  }
  v[0]=0ll;
  v[1]=0ll;
  for (ll i = 2; i*i <= N; ++i)
  {
    if(v[i]==i){
      for (ll j = i+i; j<N; j+=i)
      {
        v[j]=min(i,v[j]);
      }
    }
  }
}

void init_code(){
    fast_io;
    #ifndef ONLINE_JUDGE
        freopen("in.txt", "r", stdin);
        freopen("out.txt", "w", stdout);
    #endif 
}
int main() {
    init_code();
    criba();
    readl(n);
    vl vcspn(n);
    repl(i,0,n){
        readl(a);
        vcspn[i]=a;
    }
    vl s(n);
    print(vcspn);
    vector<stack<ll>> pilas(n);
    repl(i,0,n){
        ll uwu = vcspn[i];
        ll suma = 0;
        while(uwu > 1){
            uwu = uwu / v[uwu];
            suma += uwu;
            pilas[i].push(v[uwu]);
        }
        s[i] = suma;
    }
    print(s);
    repl(i,0,n){
        while(!pilas[i].empty()){
            papusalto(pilas[i].top());
            pilas[i].pop();
        }
        papu("");
    }
    readl(q);
    repl(i,0,q){
        readl(b);
        if(b==1){
            readl(c);
            /*c--;
            ll aux=vcsp[c];
            while(aux!=v[aux]){
                aux=aux/v[aux];
            }
            vcspn[c]=aux;*/
        }
        else if(b==2){
            readl(c);readl(d);

        }
        else{
            readl(c);readl(d);readl(e);
        }
    }
    return 0;
}