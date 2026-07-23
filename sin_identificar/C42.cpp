#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout<<#x<<' '<<x<<'\n'

using namespace std;
using namespace __gnu_pbds;

typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

struct BIT{
    int n;
    vector<int> bit;

    BIT(int _n){
        n =_n;
        bit.assign(n+1,0);
    }

    void add(int i, int val){
        while(i<=n){
            bit[i]+=val;
            i+=(i&(-i));
        }
    }

    int sum(int i){
        int ans=0;
        while(i>0){
            ans+=bit[i];
            i-=(i&(-i));
        }
        return ans;
    }

    int query(int l, int r){
        return sum(r)-sum(l-1);
    }
};

void solve(){
    int n, m;
    cin >> n >> m;

    vector<int> v(m+1);
    
    vector<int> last(n+1,-1);

    repl(i,1,m+1) cin >> v[i];

    vector<int> ini(n+1);
    vector<int> fin(n+1);

    iota(ini.begin(),ini.end(),0);
    iota(fin.begin(),fin.end(),0);
    
    BIT bit(m+1);

    ordered_set st;
    set<int> stt;
    repl(i,1,m+1){
        if(last[v[i]] == -1){
            int c = st.order_of_key(v[i]);
            int dist = st.size() - c;
            fin[v[i]] = v[i] + dist;
            bit.add(i, 1);
            st.insert(v[i]);
        }
        else{
            int ant = last[v[i]];
            int distinto = bit.query(ant, i);
            bit.add(ant, -1);
            bit.add(i, 1);
            fin[v[i]] = max(fin[v[i]], distinto);
        }
        ini[v[i]] = 1;
        last[v[i]] = i;
        stt.insert(v[i]);
    }
    for(int x : st){
        int ant = last[x];
        int distinto = bit.query(ant, m);
        fin[x] = max(fin[x], distinto);
    }
    repl(i,1,n+1){
        if(!stt.count(i)){
            int c = st.order_of_key(i);
            int dist = st.size() - c;
            fin[i] = i + dist;
        }
    }
    repl(i,1,n+1) cout << ini[i] << " " << fin[i] << "\n";

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}
