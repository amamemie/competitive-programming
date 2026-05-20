#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define ll long long
#define pb push_back
using namespace std;
const int N = 224;
vector<vector<ll>> w;
set<vector<ll>> ww;
vector<ll> posi;
vector<ll> cont;
void make(){
    repl(x,0,448){
        repl(y,0,448){
            ll u = 3 * x;
            ll v = 3 * y;
            w.pb({u+1+v+1,u+1,v+1});
            ww.insert({u+1+v+1,u+1,v+1});
            w.pb({u+1+v+2,u+1,v+2});
            w.pb({u+2+v+1,u+2,v+1});
            w.pb({u+2+v+4,u+2,v+2});
        }
    }

    sort(w.begin(),w.end());
    // repl(i,0,10){
    //     cout << w[i][1] << " " << w[i][2] << "\n";
    // }
    repl(i,0,w.size()){
        if(ww.count(w[i])){
            //cout << w[i][1] << " " << w[i][2] << " " << i << "!\n";
            posi.pb(i);
        }
    }
}
void solve(){
    //return;
    int n; cin >> n;
    cont.assign(448*448,0);
    int a = 0;
    int b = 0;
    repl(i,0,n){
        int x; cin >> x;
        if(x == 1){
            while(cont[a] == 1) a++;
            cout <<w[a][1] << " " << w[a][2] << "\n";
            cont[a] = 1;
            //cout << posi[b] << "!\n";
            a++;
        }
        else{
            while(cont[posi[b]] == 1) b++;
            cout << w[posi[b]][1] << " " << w[posi[b]][2] << "\n";
            cont[posi[b]] = 1;
            b++; 
        }
    }
}
int main(){
    int t = 1;
    cin >> t;
    make();
    repl(i,0,t) solve();
    return 0;
}