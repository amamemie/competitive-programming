#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first
#define s second
using namespace std;

void init_code(){
    //La esperanza es el peor de todos los males, pues prolonga el tormento del hombre.
}
void destroy_code(){
    //La esperanza es el más humano de los afectos,
    //es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
}
const int N = 1000 + 10;
const ll mod = 998244353;
const ll LOG = 20;
ll dp[N][N];
ll pd[N][N];
string uwu;
ll ene;
ll n;
ll fuck(ll posi, ll sumita){
    if(posi >= n) return (sumita == 0ll);
    ll &ans = dp[posi][sumita];
    ll &ans1 = pd[posi][sumita];
    if(ans == -1){
        ans = 0ll;
        if(posi != 0){
            if(uwu[posi] == '?'){
                repl(i,0,10){
                    ll cur_sumita = ((sumita * 10)+i)%ene;
                    if(fuck(posi+1,cur_sumita)){
                        ans = 1;
                        ans1 = i;
                        break;
                    }
                }
            }   
            else{
                ll x = uwu[posi] - '0';
                ll cur_sumita = ((sumita * 10)+x)%ene;
                if(fuck(posi+1,cur_sumita)){
                    ans1 = x;
                    ans = 1;
                }
            }
        }
        else{
            if(uwu[posi] == '?'){
                repl(i,1,10){
                    ll cur_sumita = ((sumita * 10)+i)%ene;
                    if(fuck(posi+1,cur_sumita)){
                        ans1 = i;
                        ans = 1;
                        break;
                    }
                }
            }
            else{
                ll x = uwu[posi] - '0';
                ll cur_sumita = ((sumita * 10)+x)%ene;
                if(fuck(posi+1,cur_sumita)){
                    ans1 = x;
                    ans = 1;
                }
            }
        }
    }
    return ans;
}
void kcuf(ll posi, ll sumita){
    if(posi == n) return;
    ll x = pd[posi][sumita];
    cout << x << "";
    ll cur_sumita = ((sumita * 10)+x)%ene;
    kcuf(posi+1,cur_sumita);
}
void solve(){
    cin >> uwu >> ene;
    repl(i,0,uwu.size()){
        repl(j,0,ene+1){
            dp[i][j] = -1;
        }
    }
    n = uwu.size();
    if(fuck(0,0) == 1){
        kcuf(0,0);
        cout << "\n";
    }
    else{
        cout << "*\n";
    }
} 

int main() { 
   	fast_io;
  	int t = 1;
   	//cin >> t; 
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;   
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
Dios tuvo misericordia de un pecador como yo.
*/