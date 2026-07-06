#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define pb push_back
#define dbg2(i, j) cout << #i << " " <<#j<<" "<< i <<" "<<j<<endl
using namespace std;
const int N = 5e5+10;
int padre[N];
ll nt[N];
int n;
ll dp[N][2];
vector<int>G[N];
ll f(int i, int sw){
    ll &ans = dp[i][sw];
    // dbg2(i, sw);
    if(ans == -1){
        // cout<<"noprog"<<endl;
        ans = 0;
        if(sw==1){
            ans = f(padre[i], 0) - f(i, 0) + 1000;
            for(auto v:G[i]){
                ans += f(v, 0);
            }
        }
        else{
            for(auto v:G[i]){
                //tomar
                ans = max(ans, f(v, 0));
                //no tomar
                ans = max(ans, f(v, 1));
            }
        }
    }   
    return ans;
}

vector<int>res;
void reco(int i, int sw){
    // dbg2(i, sw);
    if(sw == 1){
        res.pb(i);
        for(auto v:G[padre[i]]){
            if(v!=i){
                reco(v, 0);
            }
        }
        for(auto v:G[i]){
            reco(v, 0);
        }
    }
    else{
        ll mx = 0;
        for(auto v:G[i]){
            mx = max(mx, f(v, 1));
            mx = max(mx, f(v, 0));
        }
        for(auto v:G[i]){
            if(f(v, 1)==mx){
                reco(v, 1);
                break;
            }
            else if(f(v, 0)==mx){
                reco(v, 0);
                break;
            }
        }
    }
}

void solve(){
    cin >> n;
    padre[1] = 0;
    G[0].pb(1);
    repl(i,0,n+10){
        repl(j,0,2){
            dp[i][j] = -1;
        }
    }
    repl(i,2,n+1){
        cin >> padre[i];
        G[padre[i]].pb(i);
    }
    ll ans = f(1, 0);
    reco(1,0);
    cout << ans << '\n';
    for(auto x:res){
        cout << x << " ";
    }

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("grant.in", "r", stdin);
    freopen("grant.out", "w", stdout);
    int tc = 1;
    repl(i,0,tc) solve(); 
    return 0;
}