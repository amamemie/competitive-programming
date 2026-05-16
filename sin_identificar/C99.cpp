#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define ll long long
using namespace std;
void solve(){
    map<string, int> mp;
    map<int, string> mp1;
    mp["Mon"] = 0;
    mp["Tue"] = 1;
    mp["Wed"] = 2;
    mp["Thu"] = 3;
    mp["Fri"] = 4;
    mp["Sat"] = 5;
    mp["Sun"] = 6;
    readlin(ini);
    readlin(fin);
    cout << ini << "\n";
    cout << fin << "\n";
    string diai = ini.substr(0,3);
    string diaf = fin.substr(0,3);
    cout << diai << "\n";
    int d = 0;
    int uwu = mp[diai];
    cout << uwu << mp[diaf] << "\n";
    bool sw = false;
    while(uwu != mp[diaf]){
        uwu++;
        d++;
        uwu = uwu % 7;
        sw = true;
    }
    int hi = stoi(ini.substr(4,2));
    int hf = stoi(fin.substr(4,2));

    int mi = stoi(ini.substr(7,2));
    int mf = stoi(fin.substr(7,2));

    if(sw){
        d--;
        int crj = 24*
    }
    else{
        
    }

    
}
int main(){
    int t = 1; 
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}