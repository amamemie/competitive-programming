#include <bits/stdc++.h>
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << endl
#define pb push_back
using namespace std;

void solve(){
    int qq;
    cin >> qq;
    ll num = 1;
    map<int, int>mp;
    vector<int>ya(1e5+1, 0);
    while(qq--){
        int tipe;
        int x;
        cin>>tipe>>x;
        if(tipe==1){
            for(int i = 2; i * i<=x;  i++){
                while(x%i==0){
                    if(!ya[i]){
                        mp[i]++;
                    }
                    x/=i;
                }
            }
            if(x>1){
                if(!ya[x]){
                    mp[x]++;
                }
            }
            // dbg(x);
        }
        else if (tipe==2){
            set<int>st;
            for(auto y: mp){
                y.second*=x;
                dbg(y.first);
                dbg(y.second);
                if(y.second >=20){
                    ya[y.first] = 1;
                    st.insert(y.first);
                }
            }
            for(auto y:st){
                mp.erase(y);
            }
        }
        else{
            bool sw=1;
            map<int,int>mp2;
            for(int i = 2; i *i<=x;  i++){
                while(x%i==0){
                    mp2[i]++;
                    x/=i;
                }
            }
            if(x>1){
                mp2[x]++;
            }
            bool ok = 1;
            for(auto y:mp2){
                if(mp[y.first]<y.second and !ya[y.first]){
                    ok = 0;
                }
            }
            if(ok){
                cout << "Yes\n";
            }
            else{
                cout << "No\n";
            }
        }
        for(auto xd:mp){
            dbg(xd.first);
            dbg(xd.second);
        }
        cout << "-----------------\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}