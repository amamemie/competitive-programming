#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
using namespace std;
void solve(){
    int n; cin >> n;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    multiset<pair<int,int>> st;
    repl(i,0,n){
        st.insert({v[i],i});
    }
    vector<pair<int,int>> ans;
    while((*st.rbegin()).first - (*st.begin()).first >= 2){
        auto a = *st.begin();
        auto b = *st.rbegin();
        st.erase(st.find(a));
        st.erase(st.find(b));

        int mid = (b.first + a.first) / 2;
        int midd = (b.first + a.first) - mid;
        a.first = mid;
        b.first = midd;
        int uwu = max(a.second,b.second);
        int owo = min(a.second,b.second);
        ans.push_back({owo+1,uwu+1});
        st.insert({mid, owo});
        st.insert({midd, uwu});
    }
    // repl(i,0,ans.size()){
    //     cout << ans[i].first << " " << ans[i].second << "\n";
    // }
    // cout << "--\n";
    vector<pair<int,int>> ob;
    vector<pair<int,int>> w;
    for(auto x : st){
        w.push_back({x.second,x.first});
        ob.push_back(x);
    }
    sort(w.begin(),w.end());
    // repl(i,0,n) cout << w[i].first << " " <<  w[i].second << "\n";
    // cout << "\n\n";
    sort(ob.begin(),ob.end());
    // repl(i,0,n) cout << ob[i].first << " " <<  ob[i].second << "\n";
    // cout << "\n";
    vector<int>vv;
    repl(i,0,n){
        vv.push_back(w[i].second);
    }
    
    repl(j,0,n){
        int i = n-1-j;
        int bus = ob[i].first;
        int k = i;
        while(k > 0 and w[k].second != bus){
            k--;
        }   
        if(k == i) continue;
        ans.push_back({k+1,i+1});
        swap(w[i],w[k]);
        swap(vv[i], vv[k]);
    }
    
    
    // repl(i,0,n) cout << w[i].first << " " <<  w[i].second << "\n";
    // cout << "\n\n";
    cout << ans.size() << "\n";
    repl(i,0,ans.size()){
        cout << ans[i].first << " " << ans[i].second << "\n";
    }

}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}