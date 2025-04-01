#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define vl vector<ll>
#define vs vector<string>
#define vc vector<char>
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define fr(a,b) for(int i = a; i < b; i++)
#define frl(a,b) for(long long i = a; i < b; i++)
#define rep(i,a,b) for(int i = a; i < b; i++) 
#define repl(i,a,b) for(long long i = a; i < b; i++) 
#define mod 1000000007
#define inf (1LL<<60)
#define all(x) (x).begin(), (x).end()
#define prDouble(x) cout << fixed << setprecision(10) << x
#define triplet pair<ll,pair<ll,ll>>
#define goog(tno) cout << "Case #" << tno << ": "
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL)
#define readi(x) int x; cin >> x
#define readd(x) double x; cin >> x
#define readl(x) long long x; cin >> x
#define reads(x) string x; cin >> x
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<endl
#define mamu(x) cout<<x
using namespace std;

typedef pair<int, int> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 1e6+1 ;
const int oo = 1e9 + 7;
ll dp[N];
ll v[N];

    int sieve[N];
    void criba(){
        repl(i,0,N){
            sieve[i]=0;
        }
        sieve[0]=0;
        sieve[1]=0;
        for (int i = 2; i*i <= N; ++i)
        {
            if (sieve[i]==0)
            {
                sieve[i]++;
                for (int j = i*i; j < N; j+=i)
                {
                    sieve[j]++;
                }
            }
        }
    }




int main() {
    fast_io;
    #ifndef ONLINE_JUDGE
        freopen("in.txt", "r", stdin);
        freopen("out.txt", "w", stdout);
    #endif
    
    criba();
    readl(t);

    while(t--){
        readl(a);
        readl(b);
        readl(n);
        ll ans=0;
        repl(i,a,b+1){
            if(sieve[i]==n){
                ans++;
            }
        }
        papu(ans);
    }
    return 0;
}