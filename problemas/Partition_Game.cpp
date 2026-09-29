/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
int n,k;
vector<int> v;
vector<int> first, last, previo, sigue;
ll cost = 0ll;
void addRight(int pos){
    int x = v[pos];
    if(first[x] == 0){
        first[x] = last[x] = pos;
    }
    else{
        cost += pos - last[x];
        last[x] = pos;
    }
} 
void addLeft(int pos){
    int x = v[pos];
    if(first[x] == 0){
        first[x] = last[x] = pos;
    }
    else{
        cost += first[x] - pos;
        first[x] = pos;
    }
}
void removeRight(int pos){
    int x = v[pos];
    if(first[x] == last[x]){
        first[x] = last[x] = 0;
    }
    else{
        cost -= pos - previo[pos];
        last[x] = previo[pos];
    }
}
void removeLeft(int pos){
    int x = v[pos];
    if(first[x] == last[x]){
        first[x] = last[x] = 0;
    }
    else{
        cost -= sigue[x] - pos;
        first[x] = sigue[x];
    }
}
void solve(int tc){
    cin >> n >> k;
    v.resize(n + 1);
    first.resize(n + 1);
    last.resize(n + 1);
    previo.resize(n + 1);
    sigue.resize(n + 1);
    vector<int> pp(n + 1);
    vector<int> ss(n + 1);
    repl(i,1,n + 1) cin >> v[i];
    repl(i,1,n + 1){
        previo[i] = pp[v[i]];
        pp[v[i]] = i;
    }
    repl(j,0,n){
        int i = n - j;
        sigue[i] = ss[v[i]];
        ss[v[i]] = i;
    }
    repl(i,1,n + 1){
        cout << v[i] << " ";
    }
    cout << "\n";
    repl(i,1,n + 1){
        cout << previo[i] << " ";
    }
    cout << "\n";
    repl(i,1,n + 1){
        cout << sigue[i] << " ";
    }
    cout << "\n";
}
int main(){ 
    ios_base::sync_with_stdio(false);   
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}