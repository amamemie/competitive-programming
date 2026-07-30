#include <bits/stdc++.h>
#define ll long long
#define dbg(x) cout<<#x<<' '<<x<<'\n'
#define dbg2(x, y) cout<<#x<<' ' << #y << " " <<x<< " "<< y<<'\n'

using namespace std;

void solve(){
    int tot,n;
    cin>>tot>>n;
    set<pair<int,int>> st; 
    for(int i =0 ; i < n ; i ++){
        int a;
        cin>>a;
        st.insert({a,i+1});
    }
    int last=1e9;
    int c=0;
    vector<int> ans;
    while(c<tot){
        auto it=prev(st.end());
        int have=it->first;
        int soy=it->second;
        st.erase(it);
        while(c<tot and have>0 and !st.empty()){
            auto itt=prev(st.end());
            int havee=itt->first;
            int soyy=itt->second;
            st.erase(itt);
            ans.push_back(soy);
            if(c+1<tot)ans.push_back(soyy);
            have--;
            havee--;
            if(havee>0)st.insert({havee,soyy});
            c+=2;
        }
        if(st.size()==1 and c+1==tot){
            ans.push_back(st.begin()->second);
            break;
        }
        if(st.empty() and c<tot){
            // dbg(c);
            // for(auto x:  ans){
            //     cout<<x<<' ';
            //     cout<<'\n';
            // }
            // dbg("caso 0");
            cout<<-1<<'\n';
            return;
        }
    }
    if(ans.back()==ans[0]){
        if(ans.size()==1 or st.empty()){
            // dbg("caso 1");
            cout<<-1;
            return;
        }
        if(st.begin()->second==ans[ans.size()-2])st.erase(st.begin());
        if(st.empty()){
            // dbg("caso 2");
            cout<<-1;
            return;
        }
        ans.back()=st.begin()->second;
    }
    for(auto x : ans){
        cout<<x<<' ';
    }
    cout<<'\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}