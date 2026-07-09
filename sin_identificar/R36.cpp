#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;
void solve(){
    string s;
    cin>>s;
    int tot;
    cin>>tot;
    int n=s.size();
    set<pair<int,int>> st;
    for(int i =0 ; i < n ; i ++){
        st.insert({s[i]-'1',i});
    }
    for(int i =0 ; i < n ; i ++){
        int mx=s[i]-'1';
        int ind=i;
        for(int j= i ; j <= min(n-1,i+tot); j++){
            int act=s[j]-'1';
            if(act>mx){
                mx=act;
                ind=j;
            }
        }
        for(int j = ind ; j >i ; j--){
            swap(s[j],s[j-1]);
        }
        tot-=(ind-i);
    }
    cout<<s;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}