#include<bits/stdc++.h>
#define ll long long 
#define pb push_back
#define repi(i,a,b) for(int i = a; i < b; i++)
#define repl(i,a,b) for(long long i = a; i < b; i++) 
#define mod 1000000007// nose
#define clr(a,h) memset(a, (h), sizeof(a))
#define inf (1LL<<60) // un numero muy grande
#define all(x) (x).begin(), (x).end() 
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x //redondea con la cantidad de digitos que quieras
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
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
#define F first
#define S second
#define RAYA cout<<"----------------------\n"
#define sz(x) (int)x.size()
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);}
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
using namespace std;

//Union Find
const int MAXN = 1e6+10;  

int Numsets;  

int Parent[MAXN], Rank[MAXN], Sizes[MAXN];  

void initSet(int n) { 
    for (int i = 0; i < n; i++) { 
        Parent[i] = i; 
        Rank[i] = 0; 
        Sizes[i] = 1; 
    } 
    Numsets = n;  
}   

int findSet(int i) {  
    return Parent[i] == i ? i : Parent[i] = findSet(Parent[i]);  
}  

bool isSameSet(int i, int j) {  
    return findSet(i) == findSet(j);  
}  

   

void unionSet(int i, int j) { 
    if (!isSameSet(i, j)) { 
        Numsets--; 
        int x = findSet(i), y = findSet(j); 
        if (Rank[x] > Rank[y]) { 
            Parent[y] = x; 
            Sizes[x] += Sizes[y]; 
        } else { 
            Parent[x] = y;             
            Sizes[y] += Sizes[x];             
            if (Rank[x] == Rank[y]) Rank[y]++;        
        }  
    }  

}  

int numDisjoinSets() {  
    return Numsets;  
}  

int sizeOfSet(int i) {  
    return Sizes[findSet(i)];  
} 

//formula distancia de dos puntos
double dist(double x1, double y1, double x2, double y2){
    double dx = x2 - x1;
    double dy = y2 - y1;
    return sqrt(dx * dx + dy * dy);
}

//__gcd(a,b); para gcd
    const int N= 1e6+10;
    bool sieve[N];
    void criba(){
        repl(i,0,N){
            sieve[i]=true;
        }
        sieve[0]=sieve[1]=false;
        for (int i = 2; i*i <= N; ++i)
        {
            if (sieve[i]==true)
            {
                for (int j = i+i; j < N; j+=i)
                {
                    sieve[j]=false;
                }
            }
        }
    }
    
    ll f(ll mid, ll n){
        return n-(mid*(mid+1)/2);
    }
string tobit(ll x){ 
    string a=""; 
    while(x!=0){ 
        if(x&1)a+='1'; 
        else a+='0'; 
        x=x>>1; 
    } 
    reverse(all(a));
    return a; 
}

ll pote(ll a, ll b){
    ll res=1;
    while(b){
        if(b&1)res*=a;
        a*=a;
        b/=2;
    }
    return res;
}


const int M=1e6+10;
ll dp[M];
ll c[M];
ll x;
ll n;
    ll m(ll y){
        if(y==x){
            return 0;
        }
        ll &ans=dp[y];
        if(dp[y]==-1){
            ans=1e9;
            repl(i,0,n){
                if(y+c[i]<=x){
                    ans=min(ans,m(y+c[i])+1);
                }        
            }
        }
        return ans;
    }

//rabin miller
/*
ll potlog(ll a, ll b, const ll M) {
    ll res = 1;
    while (b) {
        if (b % 2) res = (__int128(res) * a) % M;
        a = (__int128(a) * a) % M;
        b /= 2;
    }
    return res;
}

//Test de rabin miller
bool primo(ll n) {
    if (n < 2) return false;
    if (n == 2) return true;
    ll D = n - 1, S = 0;
    while (D % 2 == 0) {
        D /= 2;
        S++;
    }
    // n-1 = 2^S * D
    static const int STEPS = 16;
    repl(pasos,0,STEPS) {
        const ll A = 1 + rand() % (n - 1);
        ll M = potlog(A, D, n);
        if (M == 1 || M == (n - 1)) goto next;
        repl(k,0, S - 1) {
            M = (__int128(M) * M) % n;
            if (M == (n - 1)) goto next;
        }
        return false;
    next:;
    }
    return true;
}
*/
    ll lcm(ll a, ll b){
        return a*(b/__gcd(a,b));
    }
  
    void init_code(){
        //fast_io;
        #ifndef ONLINE_JUDGE
        freopen("in.txt", "r", stdin);
        freopen("out.txt", "w", stdout);
        #endif 
    }
    ll sum(ll n){
        return n*(n+1)/2;
    }

void solve(){
    

}

int main() {
    init_code();
    solve();
       
    return 0;
}
