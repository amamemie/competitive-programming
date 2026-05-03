#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readlin(input) string input; getline(cin, input)
using namespace std;

const int N=1e6+10;

int ordenado[N];
int criba[N];

void precalc(int n){
    for(int i = 0 ; i <=n ; i ++){
        criba[i]=i;
        // ordenado[i]=-1;
    }
    int ind=2;
    // ordenado[1]=1;
    for(int i = 2 ; i <=n ; i ++){
        if(criba[i]!=i)continue;
        // ordenado[ind]=i;
        // ind++;
        for(int j=  i+i ; j <=n; j+=i){
            // criba[]
            // if(criba[j]==j){
            //     ordenado[ind]=j;
            //     ind++;
            // }
            criba[j]=i;
        }
        
    }
}

void solve(){
    int n,q;
    cin>>n>>q;
    precalc(n);
    vector<vector<int>> v(n);
    for(int i = 1 ; i < n ; i ++){
        int num=i+1;
        while(num!=criba[num]){
            v[i].push_back(criba[num]);
            num/=criba[num];
        }
        v[i].push_back(criba[num]);
        sort(v[i].begin(),v[i].end());
    }
    vector<int> ind(n);
    iota(ind.begin(),ind.end(),0);
    sort(ind.begin(),ind.end(),[&](int i, int j){
        for(int l = 0; l <min(v[i].size(),v[j].size()); l++){
            if(v[i][l]==v[j][l]){
                continue;
            }    
            return v[i][l]<v[j][l];
        }
        return v[i].size()<v[j].size();
    });
    // for(auto x : ind){
    //     cout<<x+1<<' ';
    // }
    // return;
    // cout<<'\n';
    while(q--){
        int kk;
        cin>>kk;
        cout<<ind[kk-1]+1<<'\n';
    }
}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}