#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define readlin(input) string input; getline(cin, input)
#define pb push_back
#define dbg(x) cout << #x << " " << x << endl
#define print(v) for(auto x : v){cout << x <<" ";}cout << endl;
using namespace std;

void solve(){
    ll n;
    cin >> n;
    vector<ll>v(n);
    repl(i,0,n){
        cin >> v[i];
    }
    string s;
    cin >> s;
    string aux = "<";
    vector<ll>pos;
    repl(i,0,s.size()){
        if(s[i] != '='){
            aux+=s[i];
            pos.pb(i+1);
        }
    }
    aux+=">";
    vector<ll> ans(n);
    // dbg(aux);
    ll ini = 0;
    if(aux[1] == '<'){
        ini++;
    }
    int ok =1;
    if(pos.size()==0){
        ok = 0;
    }
    repl(i,1,aux.size()-1){
        if(!ok){
            break;
        }
        ll c = 0;
        ll p = max(0ll, i);
        ll y = pos[p];
        while(i<aux.size()-1 and aux[i] == '<'){
            c++;
            i++;
        }
        i--;
        p = max(0ll, i);
        ll ori = pos[p];
        ll ori2 = pos[i];
        i++;
        ll c2=0;
        while(i<aux.size()-1 and aux[i] == '>'){
            c2++;
            i++;
        }
        i--;
        p = max(0ll, i);
        ll w = pos[p];
        dbg(c);
        dbg(c2);
        dbg(y);
        dbg(ori);
        dbg(w);
        if(c >= c2){
            ll g = 1;
            repl(j,y,ori+1){
                ans[j] = g;
                g++;
            }
            g = 1;
            for(int j = w;j>ori;j--){
                ans[j]=g;
                g++;
            }
            // print(ans);
            repl(j,ori+1,w){
                if(s[j] =='='){
                    ans[j] = ans[j-1];
                }
            }
        }
        else{
            ll g = c2+1;
            for(int j = ori2-1;j<=w;j++){
                ans[j]=g;
                g--;
            }
            g = c;
            for(int j = ori-1;j>=y;j--){
                ans[j]=g;
                g--;
            }
            for(int j = ori2-1;j>=ori;j--){
                if(s[j] == '='){
                    ans[j] = ans[j+1];
                }
            }
        }
    }
    // print(ans);
    if(!ok){    
        repl(i,0,n){
            ans[i] = 1;
        }
    }
    ll sum = 0;
    if(ans[0] == 0){
        ans[0] = ans[1];
    }
    if(ans[n-1] == 0){
        ans[n-1] = ans[n-2];
    }
    repl(i,0,n){
        sum += (v[i]*ans[i]);
    }
    cout << sum <<"\n";
    repl(i,0,n){
        cout << ans[i] <<(i!=n-1? " ":"\n");
    }

}
int main(){
    int t = 1;
    // cin >> t;
    // cin.ignore();
    repl(i,0,t) solve();
    return 0;
}