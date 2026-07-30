#include <bits/stdc++.h>
#define repl(i,a,b) for(__int128 i = a; i <b ; i++)
#define dbg(x) cout << #x << " " << x <<endl
#define dbg2(x, y) cout << #x << " " << #y << " " << x << " " << y <<endl
#define __int128 long long
using namespace std;

const __int128 N = 2e5+10;
struct info{
    __int128 sum, cant;
};
info ST[4*N];

info merge(info a, info b){
    return {a.sum+b.sum, a.cant+b.cant};
}

info get(__int128 in, __int128 L, __int128 R, __int128 l, __int128 r){
    if(r < L or R < l) return {0, 0};
    if(l <= L and R <= r) return ST[in];
    __int128 mid = (L+R)/2;
    info left = get(2*in, L, mid, l, r);
    info right = get((2*in)+1, mid+1, R, l, r);
    return merge(left, right);
}

void update(__int128 in, __int128 L, __int128 R, __int128 pos, __int128 val){
    if(L == R){
        ST[in].sum+=val;
        ST[in].cant++;
    }
    else{
        __int128 mid = (R+L)/2;
        if(pos<=mid){
            update(2*in, L, mid, pos, val);
        }
        else{
            update((2*in)+1, mid+1, R, pos, val);
        }
        ST[in] = merge(ST[2*in], ST[(2*in)+1]);
    }
}

void solve(){
    __int128 n;
    cin >> n;
    vector<__int128>v(n), v2(n);
    repl(i,0,n){
        cin >> v[i];
        v2[i] = v[i];
    }
    map<__int128,__int128>mp;
    sort(v2.begin(), v2.end());
    v2.erase(unique(v2.begin(), v2.end()), v2.end());
    repl(i,0,v2.size()){
        mp[v2[i]] = i;
        // dbg2(v2[i], i);
    }
    __int128 ans = 0;
    reverse(v.begin(), v.end());
    for(__int128 i = n-1; i>=0; i--){
        __int128 R = mp[v[i]];
        __int128 L = R;
        // dbg(i);
        repl(j,1,3){
            // dbg(R+j);
            if(R+j < v2.size() and abs(v2[R]-v2[R+j]) > 1){
                R = R+j;
                info ope1 = get(1, 0, n-1, R, n-1);
                // dbg(ope1.sum);
                ans += ope1.sum - (ope1.cant * v[i]); 
                break;
            }
        }
        repl(j,1,3){
            // dbg(L-j);
            if(L-j >= 0 and abs(v2[L]-v2[L-j]) > 1){
                L = L-j;
                info ope2 = get(1, 0, n-1, 0, L);
                // dbg(ope2.sum);
                ans += ope2.sum - (ope2.cant * v[i]); 
                break;
            }
        }
        __int128 pos = mp[v[i]];
        update(1, 0, n-1, pos, v[i]);
    }
    cout << ans*-1 << '\n';

}
signed main(){
    __int128 tc =1 ;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}