#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(x) cout << x << "\n"
#define printv(v) for(auto x : v){cout << x << " "}cout << "\n";
#define dbg(x) cout << #x <<" "<<x <<"\n"
#define readlin(input) string input;getline(cin, input)
using namespace std;

const int N = 1e6+10;
void solve(){
    int n; cin >> n;
    double d; cin >> d;
    double de = d - (int)d;
    de*=1000;
    cin.ignore();
    repl(i,0,n){
        int c; cin >> c;
        cin.ignore();
        readlin(tiempo); 
        //cin.ignore();
        readlin(texto);
        //cin.ignore();
        readlin(u);

        // cout << tiempo << "\n";
        // cout << texto << "\n";
        // cout << u << "\n";
        string ini = tiempo.substr(0,12);
        string fin = tiempo.substr(17,12);
        int hora  = stoi(ini.substr(0,2));
        int mini  = stoi(ini.substr(3,2));
        int seg  = stoi(ini.substr(6,2));
        int mili  = stoi(ini.substr(9,3));
        mili+=de;
        int carry = mili/1000; 
        mili%=1000;
        seg+=carry+(int)d;
        carry=seg/60; 
        seg%=60;

        mini+=carry;
        carry=mini/60;
        mini%=60;

        hora+=carry;
        carry=hora/60;
        hora%=60;
        cout << c << "\n";
        if(hora < 10) cout << "0";
        cout << hora << ":";
        if(mini < 10) cout << "0";
        cout << mini << ":";
        if(seg < 10) cout << "0";
        cout << seg << ",";
        if(mili < 100) cout <<"0";
        if(mili < 10) cout << "0";
        cout << mili << " --> ";
        
        int horaf  = stoi(fin.substr(0,2));
        int minif  = stoi(fin.substr(3,2));
        int segf  = stoi(fin.substr(6,2));
        int milif  = stoi(fin.substr(9,3));

        milif+=de;
        carry = milif/1000; 
        milif%=1000;
        segf+=carry+(int)d;
        carry=segf/60; 
        segf%=60;

        minif+=carry;
        carry=minif/60;
        minif%=60;

        horaf+=carry;
        carry=horaf/60;
        horaf%=60;
        if(horaf < 10) cout << "0";
        cout << horaf << ":";
        if(minif < 10) cout << "0";
        cout << minif << ":";
        if(segf < 10) cout << "0";
        cout << segf << ",";
        if(milif < 100) cout <<"0";
        if(milif < 10) cout << "0";
        cout << milif << "\n";
        cout << texto << "\n";
        if(u.size() > 0) cout << u << "\n";
        if(i != n-1) cout << "\n";
    }

}
int main(){
    int t = 1;
    //cin >> t;
    repl(i,0,t){
        solve();
    } 
    return 0;
}