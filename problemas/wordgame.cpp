#include<bits/stdc++.h> 
#define ll long long  
#define pb push_back //v.pb(); 
#define fr(a,b) for(int i = a; i < b; i++)//for normal 
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long 
#define rep(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador 
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador 
#define mod 1000000007// nose 
#define inf (1LL<<60) // un numero muy grande 
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd 
#define prDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras 
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll)) 
#define goog(tno) cout << "Case #" << tno <<": " //imprime "Case#i : x" 
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout 
#define readi(x) int x; cin >> x 
#define readl(x) long long x; cin >> x  
#define reads(x) string x; cin >> x  
#define papucasos(x) long long x; cin >> x; while(x--) 
#define papu(x) cout<<x<<endl 
using namespace std; 
void init_code(){
  fast_io;
  #ifndef ONLINE_JUDGE
  freopen("in.txt", "r", stdin);
  freopen("out.txt", "w", stdout);
  #endif 
}
int main() { 
   init_code(); 
   papucasos(t){ 
      readl(n);
      multiset<string>s;
      vector<string> v1(n);
      vector<string> v2(n);
      vector<string> v3(n);
      ll p1 = 0;
      ll p2 = 0;
      ll p3 = 0;
      repl(i,0,n){
        reads(uwu);
        v1[i] = uwu;
        s.insert(uwu);
      }
      repl(i,0,n){
        reads(uwu);
        v2[i] = uwu;
        s.insert(uwu);
      }
      repl(i,0,n){
        reads(uwu);
        v3[i] = uwu;
        s.insert(uwu);
      }
      ll cantidad = 0;
      repl(i,0,n){
        cantidad = s.count(v1[i]);
        if(cantidad == 1){
          p1 += 3;
        }
        if(cantidad == 2){
          p1 += 1;
        }
        if(cantidad == 3){
          p1 += 0;
        }
      }
      repl(i,0,n){
        cantidad = s.count(v2[i]);
        if(cantidad == 1){
          p2 += 3;
        }
        if(cantidad == 2){
          p2 += 1;
        }
        if(cantidad == 3){
          p2 += 0;
        }
      }
      repl(i,0,n){
        cantidad = s.count(v3[i]);
        if(cantidad == 1){
          p3 += 3;
        }
        if(cantidad == 2){
          p3 += 1;
        }
        if(cantidad == 3){
          p3 += 0;
        }
      }
      papu(p1<<" "<<p2<<" "<<p3);
    } 
    return 0; 
}