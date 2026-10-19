#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define dbg(x) cout << #x << " " << x << endl;
using namespace std;

void solve(){
    int a,b,c; cin >> a >> b >> c;
    vector<int> v = {a,b,c};
    sort(v.begin(),v.end());
    string s(1,'a');
    string t;
    repl(i,0,a+1){
        t.push_back((char)('a' + (i%26)));
    }
    string u;
    repl(i,0,b+1){
        u.push_back((char)('a' + (i%26)));
    }
    int dif = abs((int)t.size() - (int)u.size());
    if(dif >= u){
        repl(i,0,t.size() - 1){
            if(dif == c) break;
            t[i] = (char)('a' + (i%26));
            dif++;
        }
        cout << "Yes\n";
        cout << s << "\n" << t << "\n" << u << "\n";
    }
    else{
        cout << "No\n";
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    
    return 0;
}