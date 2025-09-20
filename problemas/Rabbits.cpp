#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e5;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){
   ll n; cin >> n;
   string s;
   cin >> s;
   string uwu = " ";
   uwu+=s;
   uwu+=" ";
   vl pre(n+2,-1);
   vl suf(n+2,-1);
   ll last  = -1;
   repl(i,1,n+1){
        if(uwu[i] == '0'){
            pre[i] = i;
            last = i;
        }
        else{
            pre[i] = last;
        }
   }
   last = -1;
   repl(i,1,n+1){
        ll j = n-i+1;
        if(uwu[j] == '0'){
            suf[j] = j;
            last = j;
        }
        else{
            suf[j] = last;
        }
   }
//    print(uwu);
//    print(pre);
//    print(suf);
   vector<char> dir(n+2,'I');
   repl(i,1,n+1){
        if(uwu[i] == '0'){
            ll x = pre[i-1];
            ll y = suf[i+1];
            if(x == -1){
                if(y - i <= 2 and y != -1){
                    if(i != 1){
                        dir[i] = 'R';
                    }
                }
                else{
                    if(i == 1){
                        dir[i] = 'L';
                    }
                    else if(i == n){
                        dir[i] = 'R';
                    }
                    else{
                        cout << "NO\n";
                        return;
                    }
                }
            }
            else{
                if(i - x <= 2){
                    if(dir[x] == 'R'){
                        dir[i] = 'L';
                    }
                    else if(dir[x] == 'L'){
                        //talvez y
                        if(y - i <= 2 and y != -1){
                            dir[i] = 'R';
                        }
                        else{
                            if(i == n){
                                dir[i] = 'R';
                            }
                            else{
                                cout << "NO\n";
                                return;
                            }
                        }
                    }
                }
                else{
                    if(y - i <= 2 and y != -1){
                        dir[i] = 'R';
                    }
                    else{
                        if(i == n){
                            dir[i] = 'R';
                        }
                        else{
                            cout << "NO\n";
                            return;
                        }
                    }
                }
            }
        }
   }
   cout << "YES\n";

}
 
int main() {
   init_code();
   fast_io;
  	int t = 1;
    cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}


