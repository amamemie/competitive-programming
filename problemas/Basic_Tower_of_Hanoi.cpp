/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
int a;
void fuck(int c, string ini, string fin, string mid){
    if(c == 1){
        cout << "Move from " << ini << " to " << fin << ".\n";
        return;
    }
    fuck(c-1,ini,mid,fin);
    cout << "Move from " << ini << " to " << fin << ".\n";
    fuck(c-1,mid,fin,ini);
}
void solve(){
    string ini,fin;
    cin >> a >> ini >> fin;
    set<string> st = {ini,fin};
    string mid = "";
    if(!st.count("A")) mid = "A";
    if(!st.count("B")) mid = "B";
    if(!st.count("C")) mid = "C";

    fuck(a,ini,fin,mid);
    cout << "Done!\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}