/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    int n; cin >> n;
    stack<ll> st;
    repl(i,0,n){
        string s; cin >> s;
        if(s.size() == 1){
            if(s == "-"){
                ll cur = -st.top();
                // cout << cur << "!\n";
                st.pop();
                cur += st.top();
                st.pop();
                st.push(cur);
                // cout << cur << "\n";
            }
            else if(s == "+"){
                ll cur = st.top();
                st.pop();
                cur += st.top();
                st.pop();
                st.push(cur);
            }
            else if(s == "/"){
                ll cur = st.top();
                st.pop();
                ll cor = st.top();
                st.pop();
                cur = cor / cur;
                st.push(cur);
            }
            else if(s == "*"){
                ll cur = st.top();
                st.pop();
                ll cor = st.top();
                st.pop();
                cur = cor * cur;
                st.push(cur);
            }
            else{
                ll num = stoi(s);
                // cout << num << "\n";
                st.push(num);
            }
        }
        else{
            ll num = stoi(s);
            st.push(num);
        }
    }
    cout << st.top() << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}