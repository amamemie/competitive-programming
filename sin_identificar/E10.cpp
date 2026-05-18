#include <bits/stdc++.h>
#define ll long long 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;

void solve(){
    int n; cin >> n; 
    string uwu; cin >> uwu;
    int l = 0;
    int o = 0;
    repl(i,0,n){
        if(uwu[i] == 'L')l++;
        else o++;
    }
    int curl = 0;
    int curo = 0;
    repl(i,0,n-1){
        if(uwu[i] == 'L')curl++;
        else curo++;
        int a = l - curl;
        int b = o - curo;
        //cout << a << " " << b << " " << curl << " " << curo << "\n";
        if(a != curl and b != curo){
            cout << i+1 << "\n";
            return;
        }
    }
    cout << "-1\n"; 
}

int main(){
    solve();
    return 0;
}