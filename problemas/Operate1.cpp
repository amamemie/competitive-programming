/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define repl(i,a,b) for(int i = a;i < b; i++)
#define dbg(x) cout << #x << " " << x << endl;
#define dbg2(x,y) cout << #x << " " << x << " " << #y << " " << y << "\n"
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
void solve(){
    int k; cin >> k;
    string s, t; cin >> s >> t;
    if(abs((int)s.size() - (int)t.size()) >= 2){
        cout << "No\n";
    }
    else{
        int i = 0;
        int j = 0;
        int cont = 0;
        while(i < s.size() and j < t.size()){
            if(s[i] == t[j]){
                i++;
                j++;
            }
            else{
                if(s.size() > t.size()){
                    i++;
                    cont++;
                }
                else if(s.size() < t.size()){
                    j++;
                    cont++;
                }
                else{
                    i++;
                    j++;
                    cont++;
                }
            }
        }
        if(cont <= 1){
            cout << "Yes\n";
        }
        else{
            cout << "No\n";
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}