#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a,(h),sizeof(a))
#define print(v) for(auto x : v){cout<<x<<"\n";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second<<"\n";} cout<<"\n"
#define f first
#define s second
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE
    freopen("in.txt","r",stdin);
    freopen("out.txt","w",stdout);
    #endif
}

struct nodo{
    ll t;
};

void solve(){
    ll n; 
    cin >> n;

    vector<pair<ll,char>> a(n);
    repl(i,0,n) cin >> a[i].f >> a[i].s;

    queue<nodo> qV, qJ, qC, qS;

    ll idx = 0ll;
    ll tiempo = 0ll;
    ll fin1 =0ll, fin2 =0ll;

    while(true){

        while(idx < n && a[idx].f == tiempo){
            char c = a[idx].s;
            if(c == 'V') qV.push({tiempo});
            else if(c == 'J') qJ.push({tiempo});
            else if(c == 'C') qC.push({tiempo});
            else qS.push({tiempo});
            idx++;
        }

        // Caja 1
        if(fin1 <= tiempo){
            if(!qV.empty()){
                qV.pop();
                fin1 = tiempo+ 5;
            }
            else if(!qJ.empty()){
                qJ.pop();
                fin1 = tiempo +5;
            }
            else if(!qC.empty()){
                qC.pop();
                fin1 = tiempo+ 5;
            }
            else if(!qS.empty()){
                if(tiempo - qS.front().t > 10){
                    qS.pop();
                    fin1 = tiempo + 5;
                }
            }
        }
        if(fin2 <=tiempo){
            if(!qS.empty()){
                qS.pop();
                fin2 = tiempo + 2;
            }
        }

        if(idx == n &&
           qV.empty() && qJ.empty() && qC.empty() && qS.empty() &&
           fin1 <= tiempo && fin2 <= tiempo){
            break;
        }

        tiempo++;
    }

    cout << tiempo << "\n";
}

int main(){
    init_code();
    fast_io;
    solve();
    return 0;
}
/*
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/
