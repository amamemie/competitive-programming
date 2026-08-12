/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    string s; cin >> s;
    stack<char> st;
    st.push('x');
    repl(i,0,s.size()){
        if(s[i] == '(' or s[i] == '[' or s[i] == '{'){
            st.push(s[i]);
        }
        else{
            if(s[i] == ')'){
                if(st.top() == '('){
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }
            else if(s[i] == ']'){
                if(st.top() == '['){
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }
            else{
                if(st.top() == '{'){
                    st.pop();
                }
                else{
                    st.push(s[i]);
                }
            }
        }
    }
    if(st.size() == 1){
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}