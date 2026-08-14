/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n" 
using namespace std;
const ll mod = 998244353;
void solve(){
    int n; cin >> n;
    vector<ll> v(n+2,-1), left(n+2,-1), right(n+2,-1);
    vector<ll> leftM(n+2,1e9), rightM(n+2,1e9);

    repl(i,1,n+1) cin >> v[i];
    stack<ll> st;
    stack<ll> stM;
    st.push(0);
    repl(i,1,n+1){
        while(v[st.top()] > v[i]){
            st.pop();
        }
        left[i] = st.top();
        st.push(i);
    }
    while(st.size()) st.pop();
    st.push(n+1);
    repl(j,0,n){
        int i = n - j;
        // cout << v[i] << "\n";
        while(v[st.top()] >= v[i]){
            st.pop();
        } 
        right[i] = st.top();
        st.push(i);
    }
    // repl(i,1,n+1) cout << left[i] << " ";
    // cout << "\n";
    // repl(i,1,n+1) cout << right[i] << " ";
    // cout << "\n";
    ll ans = 0ll;
    v[0] = v[n+1] = 1e9;
    stM.push(0);
    repl(i,1,n+1){
        while(v[stM.top()] < v[i]){
            stM.pop();
        }
        leftM[i] = stM.top();
        stM.push(i);
    }
    while(stM.size()) stM.pop();
    stM.push(n+1);
    repl(j,0,n){
        int i = n - j;
        // cout << v[i] << "\n";
        while(v[stM.top()] <= v[i]){
            stM.pop();
        } 
        rightM[i] = stM.top();
        stM.push(i);
    }
    // repl(i,1,n+1) cout << leftM[i] << " ";
    // cout << "\n";
    // repl(i,1,n+1) cout << rightM[i] << " ";
    // cout << "\n";
    ll sumM = 0ll;
    ll summ = 0ll;
    repl(i,1,n+1){
        ll ran = right[i] - left[i] - 1;
        ll ii = i - left[i];
        ll uwu = (ran - ii + 1) * ii;
        summ += uwu * v[i];
        // dbg(ran);
        // dbg(ii);
        // dbg(uwu);
        // dbg(uwu*v[i]);
        ll ran1 = rightM[i] - leftM[i] - 1;
        ll iii = i - leftM[i];
        ll uwu1 = (ran1 - iii + 1) * iii;
        sumM += uwu1 * v[i];
    }
    // dbg(summ);
    cout << sumM - summ << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}