#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i <b ; i++)
#define dbg(x) cout << #x << " " << x <<endl
#define dbg2(x, y) cout << #x << " " << #y << " " << x << " " << y <<endl
#define int long long
using namespace std;

const int N = 2e5+100;
struct info{
    int sum = 0; 
    int cant = 0;
};
info ST[4*N];

info merge(info a, info b){
    return {a.sum+b.sum, a.cant+b.cant};
}

info get(int in, int L, int R, int l, int r){
    if(r < L or R < l) return {0, 0};
    if(l <= L and R <= r) return ST[in];
    int mid = (L+R) >> 1;
    info left = get(2*in, L, mid, l, r);
    info right = get((2*in)+1, mid+1, R, l, r);
    return merge(left, right);
}

void update(int in, int L, int R, int pos, int val){
    if(L == R){
        ST[in].sum += val;
        ST[in].cant++;
    }
    else{
        int mid = (R+L) >> 1;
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
    int n;
    cin >> n;
    vector<int>v(n), v2(n);
    repl(i,0,n){
        cin >> v[i];
        v2[i] = v[i];
    }
    vector<int> vMay(n, -1);
    vector<int> vMen(n, -1);
    vector<int> vCop = v;
    sort(vCop.begin(), vCop.end());
    for(int i = 0; i < n; i++){
        int l = 0; int r = n-1;
        while(l <= r){
            int m = l + (r-l)/2;
            if(vCop[m] >= v[i]+2){
                vMay[i] = vCop[m];
                r = m-1;
            }else l = m+1;
        }

        l = 0;
        r = n-1;
        while(l <= r){
            int m = l + (r-l)/2;
            if(vCop[m] <= v[i]-2){
                vMen[i] = vCop[m];
                l = m+1;
            }else r = m-1;
        }


    }
    
    // for(int i = 0; i < n; i++){ 
    //     cout<<vMen[i]<<" "<<vMay[i]<<endl;
    // }
    // cout<<endl;
    map<int,int>mp;
    sort(v2.begin(), v2.end());
    v2.erase(unique(v2.begin(), v2.end()), v2.end());
    repl(i,0,v2.size()){
        mp[v2[i]] = i;
        // dbg2(v2[i], i);
    }
    int ans = 0;
    for(int i = n-1; i>=0; i--){
        // int R = mp[v[i]];
        // int L = R;
        // // dbg(i);
        // repl(j,1,3){
        //     // dbg(R+j);
        //     if(R+j < v2.size() and abs(v2[R]-v2[R+j]) > 1){
        //         // R = R+j;
        //         info ope1 = get(1, 0, n-1, mp[v2[R+j]], n);
        //         // dbg(ope1.sum);
        //         ans += ope1.sum - (ope1.cant * v[i]); 
        //         break;
        //     }
        // }
        // repl(j,1,3){
        //     // dbg(L-j);
        //     if(L-j >= 0 and abs(v2[L]-v2[L-j]) > 1){
        //         // L = L-j;
        //         info ope2 = get(1, 0, n-1, 0, mp[v2[L-j]]);
        //         // dbg(ope2.sum);
        //         ans += ope2.sum - (ope2.cant * v[i]); 
        //         break;
        //     }
        // }


        int x = v[i];
        if(vMen[i] != -1){
            info ope2 = get(1, 0, n-1, 0, mp[vMen[i]]);
            // dbg(ope2.sum);
            ans += ope2.sum - (ope2.cant * v[i]); 
        }

        if(vMay[i] != -1){
            info ope1 = get(1, 0, n-1, mp[vMay[i]], n);
            // dbg(ope1.sum);
            ans += ope1.sum - (ope1.cant * v[i]); 
        }
        int pos = mp[v[i]];
        update(1, 0, n-1, pos, v[i]);
    }
    cout << ans << '\n';

}
signed main(){
    int tc =1 ;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}