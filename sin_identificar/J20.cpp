#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;

vector<int> prefix_function(string s) {
    int n = (int)s.length();
    vector<int> pi(n);
    for (int i = 1; i < n; i++) {
        int j = pi[i-1];
        while (j > 0 && s[i] != s[j])
            j = pi[j-1];
        if (s[i] == s[j])
            j++;
        pi[i] = j;
    }
    return pi;
}

void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    string ss="";
    string ns="";
    for(int i =0 ; i < n ; i ++){
        if(s[i]=='1')ss+=s[i];
        else if(!ss.empty())ss+=s[i];
        if(s[i]=='1')ns+='0';
        else ns+='1';
    }
    s=ss;
    n=s.size();
    int l=0;
    int r=n+1;
    while(r)
}

int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}