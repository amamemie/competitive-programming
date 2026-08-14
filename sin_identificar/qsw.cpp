#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i++)
#define dbg(x) cout << #x << " " << x <<endl
#define dbg2(x, y) cout << #x << " " << #y << " " << x << " " << y <<endl
#define ll long long
#define print(v) for(auto x : v){ cout << x << " ";}cout<<endl
using namespace std;

/*

1 2 3 9 10 12
3 5 9 10 12
9 10 12 13

*/

void solve(){
    repl(n,1,4001){
        vector<int>ans(n);
        int i = n/2;
        int j = n/2;
        if(n%2==0){
            i--;
            j--;
        }
        int cur = n;
        int sw = 0;
        ans[i] = cur;
        i--;
        j++;
        cur--;
        while(i !=-1 or j!=n){
            if(sw){
                ans[i] = cur;
                i--;
            }
            else{
                ans[j] = cur;
                j++;
            }
            sw ^= 1;
            cur--;
        }
        cout << n << "\n";
        print(ans);
    }
    

}
int main(){
    ios_base::sync_with_stdio(false);cin.tie(NULL);
    int tc =1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}