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
#define print(v) for(auto x : v){cout<<x<<"\n";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e7;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){
    ll n; cin >> n;
    string uwu;
    cin >> uwu;
    vl ans(n+1,0);
    stack<char> st;
    repl(i,0,uwu.size()){
        if(uwu[i] == '('){
            st.push(uwu[i]);
        }
        else{
            if(uwu[i] == ')'){
                if(st.top() == '('){
                    st.pop();
                }
                else{
                    string owo = "";
                    while(!st.empty() and st.top() != '('){
                        owo+=st.top();
                        st.pop();
                    }
                    st.pop();
                    ll crj = stoll(owo);
                    ans[crj] = st.top() - '0';
                }

            }
            else{
                st.push(uwu[i]);
            }
        }
    }
    repl(i,1,n+1) cout << ans[i] << " ";

}
 
int main() {
   init_code();
   fast_io;
    int t = 1;
    //cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/