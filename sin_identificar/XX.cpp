/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

const int N = 3e5 + 10;
const ll mod = 1e9 + 7;
const int LOG = 30;

void solve(){
    string uwu, owo; cin >> uwu >> owo;
    if(uwu == owo){
        cout << "Yes\n";
    }
    else{
        repl(i,0,uwu.size()-1){
            string cur = uwu.substr(i,2);
            // cout << cur << "\n";
            if(cur == "xx"){
                int j = i-1;
                int jj = i+2;
                while(j >= 0 and jj < uwu.size() and uwu[j] == '(' and uwu[jj] == ')'){ 
                    uwu[j] = ' ';
                    uwu[jj] = ' ';
                    j--;
                    jj++;
                }
            }

        }
        // print(uwu);
        repl(i,0,owo.size()-1){
            string cur = owo.substr(i,2);
            // cout << cur << "\n";
            if(cur == "xx"){
                int j = i-1;
                int jj = i+2;
                while(j >= 0 and jj < owo.size() and owo[j] == '(' and owo[jj] == ')'){ 
                    owo[j] = ' ';
                    owo[jj] = ' ';
                    j--;
                    jj++;
                }
            }
            
        }
        string a = "";
        string b = "";
        for(char x : uwu)
            if(x != ' ') a+=x;
        for(char x : owo)
            if(x != ' ') b+=x;
        if(a == b){
            cout << "Yes\n";
        }
        else{
            cout << "No\n";
        }
    }

}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}