#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x <<" "<<x <<endl
using namespace std;
void solve(){
    int n;
    cin >> n;
    int cubos[n][6];
    int uno = 0;
    repl(i,0,n){
        repl(j,0,6){
            cin >> cubos[i][j];
        }
    }
    
    int gen = 1;
    while(1){
        vector<int>v;
        int tam = 0;
        int ori = gen;
        while(gen>0){
            v.push_back(gen%10);
            gen/=10;
            tam++;
        }
        v.push_back(99);
        v.push_back(99);
        bool ok = 0;
        sort(v.begin(), v.end());
        do{
            int cont = 0;
            repl(i,0,n){
                repl(j,0,6){
                    if(cubos[i][j] == v[i]){
                        cont++;
                        break;
                    }
                }
            }
            if(cont >= tam){
                ok = 1;
                break;
            }
        }while(next_permutation(v.begin(), v.end()));
        gen = ori;
        if(!ok){
            break;
        }
        // dbg(gen);
        gen++;
    }
    cout << gen - 1 << '\n';

    
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}