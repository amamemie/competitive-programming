#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;

const int N = 1e6+10;
void solve(){
    int n,k,q; cin >> n >> k >> q;
    vector<int> quien(q);
    vector<int> ans(q,0);
    vector<vector<int>> comp;
    repl(i,0,q){
        int a, b, c; cin >> a >> b >> c;
        quien[i] = a;
        comp.push_back({b,i,-1}); //sale
        comp.push_back({c,i,1}); // llega
    }
    sort(comp.begin(),comp.end());
    int cont = 0;
    int contt = 0;
    vector<int> prefS(comp.size());
    vector<int> prefE(comp.size());
    repl(i,0,comp.size()){
        if(comp[i][2] == -1) cont++;
        else contt++;
        prefS[i] = cont;
        prefE[i] = contt;
    }
    // repl(i,0,comp.size()) cout << prefS[i] << " ";
    // cout << "\n";
    // repl(i,0,comp.size()) cout << prefE[i] << " ";
    // cout << "\n";
    vector<int> sale(q);
    vector<int> entra(q);
    repl(i,0,comp.size()){
        if(comp[i][2] == -1){
            sale[comp[i][1]] = i;
        }
        else{
            entra[comp[i][1]] = i; 
        }
    }
    // repl(i,0,q) cout << sale[i] << " ";
    // cout << "\n";
    int casa = n;
    repl(i,0,comp.size()){
        if(comp[i][2] == -1){
            casa--;
            int ini = i;
            int fin = entra[comp[i][1]];
            // cout << ini << " " << fin << "\n";
            int uwu = prefE[fin] - prefE[ini] - 1;
            // cout << uwu << "\n";
            int owo = prefS[fin] - prefS[ini];
            // cout << owo << "\n";
            int can = owo - uwu;
            if(casa - can  <= 0){
                ans[comp[i][1]] = 1;
                k--;
                if(k < 0){
                    cout << "impossible\n";
                    return;
                }
            }
            else{
                ans[comp[i][1]] = 0;
            }
        }
        else{
            if(ans[comp[i][1]] == 1) k++;
            casa++;
        }
    }
    repl(i,0,q) cout << ans[i];
    cout << "\n";
}

int main(){
    int t = 1;
    // cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    
    return 0;
}