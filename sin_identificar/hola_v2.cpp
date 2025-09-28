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

const int N=1e3+10;
ll vis[N][N];
ll n, m;
char c[N][N];
ll v[N][N];
queue<ii>q;

ll dx[]={0,-1,0,1};
ll dy[]={-1, 0, 1, 0};

bool ok(int x, int y){
    if((x<0) or (x>=n) or (y<0) or (y>=m) or v[x][y]==0){
        return 0;
    }
    return 1;
}

void floot1(){
    while(!q.empty()){
        ii node = q.front();
        q.pop();
        ll x= node.F;
        ll y= node.S;
        repl(i,0,4){
            ll xx = dx[i]+x;
            ll yy = dy[i]+y;
            if(ok(xx, yy) and v[xx][yy]==-1){
                v[xx][yy] = v[x][y]+1;
                q.push({xx, yy});
            }
        }

    }
}

bool floot2(ll mid){
    queue<ii>q2;
    q2.push({0, 0});
    while(!q2.empty()){
        ii node = q2.front();
        q2.pop();
        ll x = node.F;
        ll y = node.S;
        repl(i,0,4){
            ll xx = dx[i]+x;
            ll yy = dy[i]+y;
            if(ok(xx, yy)){
                if(v[xx][yy] >= mid and vis[xx][yy] == 0){
                    q2.push({xx,yy});
                    vis[x][y]=1;
                }
            }
        }
    }
    return (vis[n-1][m-1] == 1);
}


void solve() {
    cin>>n>>m;
    repl(i,0,n){
        string s;
        cin >> s;
        repl(j,0,m){
            if(s[j] == 'W'){
                v[i][j] = 0ll;
                q.push({i,j});
            }
            else{
                v[i][j] = -1;
            }
        }
    }   
    
    floot1();
    ll L = 0ll;
    ll R = v[0][0]+1;
    while(R - L > 1){
        ll mid = (R+L)/2;
        clr(vis,0);
        if(floot2(mid)){
            L = mid;
        }
        else{
            R = mid;
        }
    }
    cout << L <<"\n";

}

int main() {
    init_code();
    velocito;
    solve();

    return 0;
}

//Sabroseando el code
//Sabodrio?