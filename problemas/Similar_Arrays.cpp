#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define clr(a,h) memset(a, (h), sizeof(a))
#define inf (1LL<<60)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x 
#define velocito ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x
#define reads(x) string x; cin >> x
#define readd(x) double x; cin >> x
#define readc(x) char x; cin >> x
#define print(x) cout<<x<<"\n"
#define prints(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define vl vector<ll>
#define vs vector<string>
#define vp vector<pair<ll,ll>>
#define F first
#define S second
#define RAYA cout<<"----------------------\n"
#define sz(x) (int)x.size()
#define printv(v) for(auto x : v){prints(x);}print("");
#define pares(v) for(auto x : v){print(x.first<<" "<<x.second);}print("");
using namespace std;


typedef pair<ll, ll> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
const int N=1e5;
vl Graph[N+10];

ll deg[N+10];
priority_queue<ll,vl,greater<ll>> pq;
vl uwu;
void kahn(){
    while(!pq.empty()){
        ll x = pq.top();
        pq.pop();
        uwu.pb(x);
        for(ll u : Graph[x]){
            deg[u]--;
            if(deg[u] == 0){
                pq.push(u);
            }
        }
    }
}
void solve() {
    readl(n);
    readl(m);
    if(n==1){
        print("NO");
        return;
    }    
    map<ll,ll> papa;
    repl(i,0,m){
        readl(a);
        readl(b);
        if(a>b){
            swap(a,b);
        }
        Graph[a].pb(b);
        papa[b] = a;
        deg[b]++;
    }
    repl(i,1,n+1){
        if(deg[i] == 0){
            pq.push(i);
        }
    }
    kahn();
    vl ans(n);
    repl(i,0,n){
        ans[i]=uwu[i];
    }
    map<ll,ll> posis;
    repl(i,0,n){
        posis[uwu[i]] = i;
    }
    bool ok =0;
    repl(i,1,n){
        ll mn =1e9;
        repl(j,0,sz(Graph[i])){
            ll u = Graph[i][j];
            mn=min(mn, u);
        }
        if(mn-i>1){
            ans[posis[i]]++;
            ok=1;
            break;
        }
        else if(i - papa[i] > 1){
            ans[posis[papa[i]]]++;
            ok = 1;
            break;
        }
        else if(mn-i == 1 and i - papa[i] == 1 and i != 1){
            ans[posis[papa[i]]] = mn;
            ok = 1;
            break;
        }
    }
    if(ok){
        print("YES");
        printv(uwu);
        printv(ans);
    }
    else{
        print("NO");
    }
}

int main() {
    init_code();
    velocito;
    solve();

    return 0;
}

//Sabroseando el code
//Sabodrio?