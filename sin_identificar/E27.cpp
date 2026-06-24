#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
void solve(){
    int n; cin >> n;
    vector<int> v(1010,-1);
    map<pair<int,int>, char> mp;
    bool ok = true;
    
    repl(i,0,n){
        int x,y; cin >> x >> y;
        char z; cin >> z;
        if(mp.count({x,y})){
            if(mp[{x,y}] != z) ok = false;
        }
        else{
            mp[{x,y}] = z;
        }
    }
    int maxi = 0;
    int mini = 1e9;
    // cout << mp.size() << "\n";
    for(auto w : mp){
        int ran = w.first.second - w.first.first + 1;
        int mid = (w.first.first + w.first.second) / 2;
        // cout << mid << "\n";
        if(w.second == 'A'){
            if(ran&1) mid--;
            maxi = max(maxi,mid);
            mini = min(mini,mid);
        }
        else if(w.second == 'B'){
            // cout << mid << "!\n";
            mid++;
            // cout << mid << "!\n";
            maxi = max(maxi,mid);
            mini = min(mini,mid);
        }
        else{
            if(ran%2 == 0) ok = false;
            // mid++;
            maxi = max(maxi,mid);
            mini = min(mini,mid);
        }
    }
    if(!ok or mini>maxi){
        cout << "*\n";
    }
    else{
        cout << mini << " " << maxi << "\n"; 
    }
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}