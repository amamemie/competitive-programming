/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define endl '\n'
#define dbg(x) cout << #x << " "  << x << endl
using namespace std;
vector<int> v; 
int n;
bool ok(int mid){
    vector<int> cur = v;
    repl(k,0,mid){
        int kk = mid - k;
        int maxi = -1;
        repl(i,0,n){
            if(cur[i] == 0) continue;
            if(cur[i] <= kk){
                maxi = max(maxi, cur[i]);
            }
        }
        if(maxi == -1){
            return false;
        }
        repl(i,0,n){
            if(maxi == cur[i]){
                cur[i] = 0;
                break;
            }
        }
        int next = kk - 1;
        int mini = 1e9;
        repl(i,0,n){
            if(cur[i] == 0) continue;
            if(cur[i] + kk >= next){
                mini = min(mini, cur[i]);
            }
        }
        if(mini == 1e9){
            repl(i,0,n){
                if(cur[i] != 0){
                    cur[i] += kk;
                    break;
                }
            }
        }
        else{
            repl(i,0,n){
                if(cur[i] == mini){
                    cur[i] += kk;
                    break;
                }
            }
        }
    }
    return true;
}
void solve(){
    cin >> n;
    v.resize(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    int L = 0;
    int R = 110;
    while(R - L > 1){
        int mid = (R+L)/2;
        if(ok(mid)){
            L = mid;
        }
        else{
            R = mid;
        }
    }
    cout << L << endl;

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n = 1;
    cin >> n;
    repl(i,0,n) solve();
    return 0;
}
