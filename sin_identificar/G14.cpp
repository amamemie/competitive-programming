#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x << "\n";
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
using namespace std;

void solve(){
    int n, a , b;
    cin >> n >> a >> b;
    vector<int> v(n);
    int uwu=1;
    for(int i = 0 ; i < n ; i+=2){
        v[i]=uwu;
        uwu++;
    }
    uwu=n;
    for(int j = 1 ; j < n; j+=2){
        v[j]=uwu;
        uwu--;
    }
    int ca,cb;
    ca=cb=0;
    for(int i = 1 ; i < n-1 ; i ++){
        if(v[i-1]<v[i] and v[i+1]<v[i])ca++;
        if(v[i-1]>v[i] and v[i+1]>v[i])cb++;
    }
    if(a>ca or b>cb){
        cout<<-1<<'\n';
        return;
    }
    int needa=ca-a;
    int needb=cb-b;
    for(int i = n-2; i>0;i --){
        if(v[i-1]<v[i] and v[i+1]<v[i] and needa>0)swap(v[i],v[i+1]),needa--;
        if(v[i-1]>v[i] and v[i+1]>v[i] and needb>0)swap(v[i],v[i+1]),needb--;
    }
    for(auto x : v){
        cout<<x<<' ';    
    }
    cout<<'\n';
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}