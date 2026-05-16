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
    
    // cout << ini << "\n";
    // cout << fin << "\n";
    string diai = ini.substr(0,3);
    string diaf = fin.substr(0,3);
    // cout << diai << "\n";
    int d = 0;
    int uwu = mp[diai];
    // cout << uwu << mp[diaf] << "\n";
    bool sw = false;
    while(uwu != mp[diaf]){
        uwu++;
        d++;
        uwu = uwu % 7;
        sw = true;
    }
    
    // cout << d << "\n";
    // cout << a << "\n";
    int hi = stoi(ini.substr(4,2));
    int hf = stoi(fin.substr(4,2));
    int mi = stoi(ini.substr(7,2));
    int mf = stoi(fin.substr(7,2));
    if(d == 0 and (hf < hi or mf < mi)){
        d+=7;
    }
    //cout << d << "\n";
    int a = d * 24 * 60;
    // cout << hi << " " << hf << "\n";
    
    // cout << mi << " "<< mf << "\n";
    int menos = (hi*60) + mi;
    int mas = (hf*60) + mf;
    // cout << mas << " " << menos << '\n';
    a+=mas; 
    int final = a - menos;
    // cout << final << "\n";
    int D = final / 1440;
    final = final - (D*1440);
    int H = final / 60;
    int M = final - (H*60);
    // cout << D << " "<< H << " " << M ;
    string aa = "days";
    string bb = "hours";
    string cc = "minutes";
    if(D == 1) aa = "day";
    if(H == 1) bb = "hour";
    if(M == 1) cc = "minute";
    if(ini == fin){
        cout << "7 days\n";
    }
    else{
        if(D > 0 and H > 0 and M <= 0){
            cout << D << " " << aa << " and " << H << " " << bb << "\n";
        }
        else if(D > 0 and H <= 0 and M > 0){
            cout << D << " " << aa << " and " << M << " " << cc << "\n";
        }
        else if(D <= 0 and H > 0 and M > 0){
            cout << H << " " << bb << " and " << M << " " << cc << "\n";
        }
        else if(D > 0 and H+M <= 0){
            cout << D << " " << aa << "\n"; 
        }
        else if(H > 0 and D+M <= 0){
            cout << H << " " << bb << "\n";
        }
        else if(M > 0 and H+D <= 0){
            cout << M << " " << cc << "\n";
        }
        else{
            cout << D << " " << aa << ", " << H << " " << bb << ", " << M << " " << cc << "\n";
        }
    }

}
int main(){
    int t = 1; 
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}