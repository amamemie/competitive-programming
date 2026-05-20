#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define ll long long
#define pb push_back
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define dbg(x) cout << #x << " " << x <<endl;
using namespace std;

const int N =2e5+10;
vector<ll> G[N];
vector<map<int,int>>ocu[N];

void solve(){
    int t;
    cin >> t;
    map<int,int>mp,mp2, mex, mex2;

    ll total = 0;
    repl(casos,0,t){
        int n;
        cin >> n;
        vector<ll>v(n);
        set<ll>st;
        repl(i,0,n){
            cin >> v[i];
            G[casos].pb(v[i]);
            st.insert(v[i]);
            // ocu[casos][v[i]]++;
        }
        ll g = 0;
        while(st.count(g)){
            g++;
        }
        mex[casos] = g;
        total += g;
        mp[g]++;
        ll m1 = g;
        g++;
        while(st.count(g)){
            g++;
        }
        mex2[casos] = g;
        mp2[m1]+=g;
        // dbg(m1);
        // dbg(g);
        // cout << "------\n";
    }
    // dbg(total);
    ll ans = 0;
    repl(i,0,t){
        ll n = G[i].size();
        repl(j,0,n){
            ll elem = G[i][j];
            ll curm = mex[i];
            if(elem == curm){
                curm = mex2[i];
            }
            ll mn = 0;
            if(elem < curm){
                mn = curm*mp[curm];
                curm = elem;
            }
            dbg(curm);
            ll o2 = total*(t-1);
            ll o3 = elem*mp[elem];
            ll o4 = mp2[elem];
            ll ope = o2 - o3 + o4-mn;
            dbg(o2);
            dbg(o3);
            dbg(o4);
            dbg(ope);
            cout << "----------\n";
            ans += ope;
        }
    }
    cout << ans <<'\n';
}
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}