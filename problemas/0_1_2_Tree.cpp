#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;
void solve(){
    int a,b,c; cin >> a >> b >> c;
    if(a+1 != c){
        cout << "-1\n";
        return;
    }
    int ans = log2(c);
    int can = ans*2;
    if((c&a) == 0 and can == 0){
        cout << b << "\n";
        return;
    }
    int nivel = 1;
    int cont = 0;
    while(nivel-1 < a){
        nivel = (nivel<<1);
        cont++;
    }
    // dbg(nivel);
    int dis = nivel - 1 - a;
    // dbg(dis);
    if(b < dis){
        cout << cont << "\n";
    }
    else{
        b-=dis;
        int aba = dis + (((nivel/2) - dis)*2);
        int cc = b / aba + (b%aba != 0);
        cout << cont + cc << "\n";
    }
    
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}