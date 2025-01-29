#include<bits/stdc++.h>
#define ll long long 
#define pb push_back //v.pb();
#define fr(a,b) for(int i = a; i < b; i++)//for normal
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 1000000007// nose
#define inf (1LL<<60) // un numero muy grande
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
#define aprDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define mamu(x) cout<<x
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define vl vector<ll>
#define vs vector<string>
#define vc vector<char>
#define vp vector<pair<ll,ll>>
#define print(v) for(auto x : v){papusalto(x);}
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
using namespace std;
const int N=8;
char v[8][8];
bool fuck(ll i, ll j){
    bool sw = true;
    ll ini = i;
    ll inij = j;
    while(i < 8 and j < 8){
        if(v[i][j] == '*' and (ini != i and inij != j)){
            sw = false;
        }
        i++;
        j++;
    }
    i = ini;
    j = inij;
    while(i >= 0 and j >= 0){
        if(v[i][j] == '*' and (ini != i and inij != j)){
            sw = false;
            //papu(v[i][j]);
        }
        i--;
        j--;
    }
    i = ini;
    j = inij;
    while(i >= 0 and j < 8){
        if(v[i][j] == '*' and (ini != i and inij != j)){
            sw = false;
            //papu(v[i][j]);
        }
        i--;
        j++;
    }
    i = ini;
    j = inij;
    while((i < 8) and (j >= 0)){
        if(v[i][j] == '*' and (ini != i and inij != j)){
            sw = false;
            //papu(v[i][j]);
        }
        i++;
        j--;
    }
    i = ini;
    j = inij;
    while(i < 8){
        if(v[i][j] == '*' and (ini != i)){
            sw = false;
            //papu(v[i][j]);
        }
        i++;
    }
    i = ini;
    j = inij;
    while(i >= 0){
        if(v[i][j] == '*' and (ini != i)){
            sw = false;
            //papu(v[i][j]);
        }
        i--;
    }
    i = ini;
    j = inij;
    while(j < 8){
        if(v[i][j] == '*' and (inij != j)){
            sw = false;
            //papu(v[i][j]);
        }
        j++;
    }
    i = ini;
    j = inij;
    while(j >= 0){
        if(v[i][j] == '*' and (inij != j)){
            sw = false;
            //papu(v[i][j]);
        }
        j--;
    }
    return sw;
}
void init_code(){
    fast_io;
    #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
int main() {
    init_code();
    ll q = 0;
    repl(i,0,8){
        reads(s);
        repl(j,0,8){
            v[i][j]=s[j];
            if(s[j] == '*'){
                q++;
            }
        }
    }
    bool sw = true;
    repl(i,0,8){
        repl(j,0,8){
            if(v[i][j] == '*'){
                if(!fuck(i, j)){
                    sw = false;
                }                
            }   
        }
    //papu("");
    }
    if(sw and q == 8){
        papu("valid");
    }
    else{
        papu("invalid");
    }
    return 0;
} 