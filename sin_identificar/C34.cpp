#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define ll long long
#define dbg(x) cout << #x << " " <<x <<endl
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int>v(n);
    repl(i,0,n){
        cin >> v[i];
    }
    vector<int>pref(n+1);
    repl(i,1,n+1){
        pref[i] = pref[i-1] + v[i-1];
    }
    // repl(i,0,n+1){
    //     cout << pref[i] << " ";
    // }
    // cout << endl;
    int l = -1;
    int r = -1;
    repl(i,1,n+1){
        // dbg(i);
        repl(j,0,n-i+1){
            ll ope = pref[j+i]- pref[j];
            // dbg(ope);
            if(n==ope){
                l = j;
                r = j+i;
                break;
            }
        }
        if(l!=-1){
            break;
        }
    }
    // dbg(l);
    // dbg(r);
    cout << r-l << '\n';
    repl(i,l,r){
        cout << v[i] << '\n';
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    //cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}