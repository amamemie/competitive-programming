#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
void solve(){
    int n; cin >> n;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    vector<int> check(n,0), ch(n,0);
    if(n == 1){
        cout << "1\n";
        return;
    }
    repl(i,0,n-1){
        if(v[i] == v[i+1]){
            check[i] = 1;
        }
    }
    for(int i = n-1; i > 0; i--){
        if(v[i] == v[i-1]){
            ch[i] = 1;
        }
    }
    bool sw = false;
    repl(i,1,n-1){
        if(check[i-1] == 1 and check[i+1] == 1 and v[i-1] != v[i+1]){
            swap(v[i],v[i+1]);
            sw = true;
            break;
        }
    }
    if(!sw){
        for(int i = n-2; i > 1; i--){
            if(ch[i-1] == 1 and ch[i+1] == 1 and v[i-1] != v[i+1]){
                swap(v[i],v[i+1]);
                sw = true;
                break;
            }
        }
    }
    if(!sw){
        repl(i,0,n-1){
            if(i == 0){
                if(check[i] == 0 and check[i+1] == 1 and v[0] != v[1]){
                    swap(v[0], v[1]);
                    sw = true;
                    break;
                }
            }
            else{
                if(check[i] == 0 and check[i+1] == 1 and v[i] != v[i+1] and v[i-1] != v[i+1]){
                    swap(v[i],v[i+1]);
                    sw = true;
                    break;
                }
            }
        }
    }
    if(!sw){
        for(int i = n-1; i > 0; i--){
            if(i == n-1){
                if(ch[i] == 0 and ch[i-1] == 1 and v[i] != v[i-1]){
                    swap(v[i], v[i-1]);
                    sw = true;
                    break;
                }
            }
            else{
                if(ch[i] == 0 and ch[i-1] == 1 and v[i] != v[i-1] and v[i-1] != v[i+1]){
                    swap(v[i],v[i-1]);
                    break;
                }
            }

        }
    }
    int c = 0;
    // repl(i,0,n) cout << v[i] << " ";
    // cout << "\n";
    // repl(i,0,n) cout << ch[i] << " ";
    // cout << "\n";
    // repl(i,0,n) cout << check[i] << " ";
    // cout << "\n";
    repl(i,0,n-1){
        if(v[i] != v[i+1]) c++;
    }
    cout << c+1 << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}