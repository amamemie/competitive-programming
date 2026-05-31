#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL)
#define pb push_back
using namespace std;
void solve(){
    string a, b;
    cin >> a >> b;
    ll k;
    cin >> k;
    vector<string>ans;
    if(a==b){
        if(k==1){
            cout << "Impossible\n";
            return;
        }
        if(a =="EKIMAE" or a =="MAGNET"){
            if(k%2==0){
                repl(i,0,k){
                    if(i&1){
                        ans.pb(b);
                    }
                    else{
                        ans.pb("QFRONT");
                    }
                }
            }
            else{
                repl(i,0,k-2){
                    if(i&1){
                        ans.pb(b);
                    }
                    else{
                        ans.pb("QFRONT");
                    }
                }
                ans.pb("JR");
                ans.pb(b);
            }
        }
        else{
            if(k%2==0){
                repl(i,0,k){
                    if(i&1){
                        ans.pb(b);
                    }
                    else{
                        ans.pb("EKIMAE");
                    }
                }
            }
            else{
                repl(i,0,k-2){
                    if(i&1){
                        ans.pb(b);
                    }
                    else{
                        ans.pb("EKIMAE");
                    }
                }
                if(a == "JR"){
                    ans.pb("QFRONT");
                    ans.pb(b);
                }
                else{
                    ans.pb("JR");
                    ans.pb(b);
                }
            }
        }
        repl(i,0,ans.size()){
            cout << ans[i] << "\n";
        }
        return;
    }
    if((a=="EKIMAE" and b == "MAGNET") or (b=="EKIMAE" and a == "MAGNET")){
        if(k == 1){
            cout << "Impossible\n";
            return;
        }
        if(k%2==0){
            repl(i,0,k){
                if(i&1){
                    ans.pb(b);
                }
                else{
                    ans.pb("QFRONT");
                }
            }
        }
        else{
            repl(i,0,k-2){
                    if(i&1){
                    ans.pb(b);
                }
                else{
                    ans.pb("QFRONT");
                }
            }
            ans.pb("JR");
            ans.pb(b);
        }
    }
    else{
        if(k & 1){
            repl(i,0,k){
                if(i%2==0){
                    ans.pb(b);
                }
                else{
                    ans.pb(a);
                }
            }
        }
        else{
            repl(i,0,k-2){
                if(i%2==0){
                    ans.pb(b);
                }
                else{
                    ans.pb(a);
                }
            }
            if((a =="EKIMAE" and b == "QFRONT") or (a =="QFRONT" and b == "EKIMAE")){
                ans.pb("JR");
                ans.pb(b);
            }
            else if((a =="EKIMAE" and b == "JR") or (a =="JR" and b == "EKIMAE")){
                ans.pb("QFRONT");
                ans.pb(b);
            }
            else if((a =="QFRONT" and b == "JR") or (a =="JR" and b == "QFRONT")){
                ans.pb("MAGNET");
                ans.pb(b);
            }
            else if((a =="QFRONT" and b == "MAGNET") or (a =="MAGNET" and b == "QFRONT")){
                ans.pb("JR");
                ans.pb(b);
            }
            else if((a =="JR" and b == "MAGNET") or (a =="MAGNET" and b == "JR")){
                ans.pb("QFRONT");
                ans.pb(b);
            }
        }
    }
    repl(i,0,ans.size()){
        cout << ans[i] << "\n";
    }
}
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}