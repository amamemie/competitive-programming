#include <bits/stdc++.h>
#include <cmath>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define f first
#define s second
#define printv(v) for(auto x : v){cout << x << " "} cout << "\n";
#define print(x) cout << x << "\n"
const int N = 1e7+10;

void solve(){
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;
    int i = 0;
    int sw = 1;
    int c = 0 ;
    //1 == l , 0 == R
    while(i < n){
        int cur = 0;
        if(s[i] == 'L'){
            cur = 1;
        }
        else{
            cur = 0;
        }
        // cout << sw <<" "<<cur<<endl;
        if(cur!=sw){
            c++;
            if(cur == 0){
                sw = 0;
            }
            else{
                sw = 1;
            }
        }
        sw ^= 1;
        i++;
    }
    print(max(0, k-c));

}
int main(){
    int t = 1; 
     // cin >> t;
    repl(i,0,t) solve();
    return 0;
}