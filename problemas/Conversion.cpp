#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back //v.pb();
#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 1e9// nose
#define inf (1LL<<60) // un numero muy grande
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" //redondea con la cantidad de digitos que quieras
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
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<"-"<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<ll, ll> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 1000+13;
const int oo = 1e9 + 7;

void init_code(){
  #ifndef ONLINE_JUDGE 
  freopen("in.txt", "r", stdin);
  freopen("out.txt", "w", stdout);
  #endif 

}

void solve() {
    reads(s);
    ll guion=0;
    bool ok=1;
    repl(i,0,sz(s)){
        if(s[i]=='-'){
            guion++;
        }
        if(s[i] == 'X' and i != sz(s)-1){
        	papu("invalid");
        	return;
        }
    }
    if(guion>3){
        papu("invalid");
        return; 
    }
    if(s[0]=='-' or s[sz(s)-1]=='-'){
        papu("invalid");
        return;
    }
    repl(i,1,sz(s)){
        if(s[i]=='-' and s[i-1]=='-'){
            papu("invalid");
            return;
        }
    }
    if(guion==3){
        if(s[sz(s)-2]!='-'){
            papu("invalid");
            return;
        }
    }
    ll aux=0;
    ll c=10;
    ll numis = 0ll;
    repl(i,0,sz(s)){
    	if (s[i] == '-')
    	{
    		continue;
    	}
        if(s[i]=='X' and c == 1){
            aux+=10;
            numis++;
        }
        else if(isdigit(s[i])){
            ll x=s[i]-'0';
            aux+=(x*c);
            c--;
            numis++;
        }
        else{
        	papu("invalid");
        	return;
        }
    }
    if(numis != 10 or aux%11 != 0){
    	papu("invalid");
    	return;
    }
    //papu(aux);
    //papu(0+'0');
    if(aux%11!=0){
        papu("invalid");
        return;
    }
    string ans="978-";
    string owo = "";
   	repl(i,0,sz(s)){
   		if(i == sz(s)-1){
   			break;
   		}
   		if(s[i]!='-'){
   			owo+=s[i];
   		}
   	}

    ll ix = 0ll;
    repl(i,0,sz(s)-1){
    	if(s[i] == '-'){
    		ans+='-';
    	}
    	else{
    		ans+=owo[ix];
    		ix++;
    	}
    }
    ll sum=0;
    ll cont = 1ll;
    //papu(ans);
    repl(i,0,sz(ans)){
    	if(ans[i]!='-' and (cont&1)){
            ll x=ans[i]-'0';
            //papusalto(x);
            sum+=(x);
            cont++;
        }
        else if(ans[i]!='-' and !(cont&1)){
            ll x=ans[i]-'0';
           // papusalto(x);
            sum+=(x*3);
            cont++;
        }		
    }
   //	papu(sum);
    ll uwu = (10 - (sum % 10)) % 10;
    papu(ans<<uwu);
} 

int main() {
    fast_io;
   	//init_code();
    readl(t);
    while(t--){
        solve();
    }
    return 0;
}3