/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 3e5 + 10;
const ll mod = 998244353;
const int LOG = 30;
vector<int> G[N];
void solve(){
    int n, q; cin >> n >> q;
    vector<int> used(n+1);
    repl(i,1,n+1){
        G[i].pb(-1); //atras 
        G[i].pb(-1); //adelante
    }
    repl(i,0,q){
        int a, b; cin >> a >> b;
        if(G[a][0] == -1){
            used[a] = 1;
            G[a][0] = b;
            G[b][1] = a;
        }
        else{
            int ant = G[a][0];
            if(ant != -1){
                G[ant][1] = -1;
            }
            else{
                used[a] = 1;
            }
            G[a][0] = b;
            G[b][1] = a;
        }
    }
    repl(i,1,n+1){
        if(used[i] == 1){
            cout << "0 ";
        }
        else{
            int cur = i;
            int cont = 0;
            while(cur != -1){
                cur = G[cur][1];
                cont++;
            }
            cout << cont << " ";
        }
    }
}

int main(){
    fast_io;
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}
