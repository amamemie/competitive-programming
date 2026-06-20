#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n;
    cin>>n;
    string s;
    vector<vector<string>> vs(n,vector<string> (10,""));
    map<string, int> mp;
    for(int i =0; i < n ; i ++){
        for(int j= 0 ; j < 10 ; j++){
            cin>>vs[i][j];
        }
    }
    for(int i =0 ;i < n ; i ++){
        for(int j= 0 ; j  <vs[i].size();j++){
            mp[vs[i][j]]++;
        }    
    }
    int mx=-1;
    map<string,bool> ban;
    set<string> ans;
    for(auto x : mp){
        mx=max(mx,x.second);
    }
    for(auto x : mp){
        if(x.second==mx){
            ans.insert(x.first);
            ban[x.first]=0;
        }
    }
    for(int j =0 ;j < 10; j ++){
        map<string,int> contador;
        mx=-10;
        for(int i = 0 ; i < n ; i ++){
            if(ans.count(vs[i][j]) and !ban[vs[i][j]]){
                contador[vs[i][j]]++;
                mx=max(mx,contador[vs[i][j]]);
            }
        }
        if(mx==-10)continue;
        // cout<<mx<<'\n';
        // cout<<"contador\n";
        // for(auto x:contador){
        //     cout<<x.first<<' '<<x.second<<'\n';    
        // }
        
        for(auto x : ans){
            if(!contador.count(x) or contador[x]!=mx){
                ban[x]=1;
            }
        }
        // cout<<"ban\n";
        // for(auto x:ban){
        //     cout<<x.first<<' '<<x.second<<'\n';    
        // }
    }
    string res="";
    for(auto x : ban){
        if(x.second){
            continue;
        }
        if(res!=""){
            cout<<"tie\n";
            return;
        }
        res=x.first;
    }
    cout<<res<<'\n';
}

int main(){
    int t = 1;
    // cin >> t;
    for (int i = 0; i < t; i++)
    {
        solve();
    }
    
    return 0;
}