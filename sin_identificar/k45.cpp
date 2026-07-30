#include <bits/stdc++.h>
#define ll long long
#define dbg(x) cout<<#x<<' '<<x<<'\n'
using namespace std;

void solve(){
    string s;
    cin>>s;
    int n=s.size();
    ll num=0;
    bool sw=0;
    int c=0;
    bool have=0;
    vector<ll> numeros;
    vector<ll> coma;
    for(int i =0; i < n ; i ++){
        char x=s[i];
        if(x>='a' and x<='z'){
            ll uwu=num;
            int xd=0;
            // dbg(c);
            if(c==2 or c==1){
                sw=1;
                xd=1;
            }
            if(uwu!=0){
                numeros.push_back(uwu);
                coma.push_back(xd);
            }
            c=0;
            have=0;
            num=0;
            continue;
        }
        if(x=='.'){
            c=0;
            have=1;
            continue;
        }
        if(have)c++;
        num=num*10+(x-'0');
    }
    // dbg(num);
    int xd=0;
    if(c==1 or c==2){
        xd=1;
    }
    if(num>0){
        numeros.push_back(num);
        coma.push_back(xd);
    }
    // for(auto x : numeros){
    //     cout<<x<<' ';
    // }
    // cout<<'\n';
    // for(auto x : coma){
    //     cout<<x<<' ';
    // }
    // cout<<'\n';
    int con=accumulate(coma.begin(),coma.end(),0);
    ll mul=1;
    if(con>0){
        mul=100;
    }
    ll tot=0ll;
    for(int i =0 ; i < coma.size(); i ++){
        if(coma[i]!=1)numeros[i]*=mul;
        tot+=numeros[i];
        // dbg(tot);
    }
        // cout<<x<<' ';
    // cout<<'\n';
    string ans="";
    // dbg(mul);
    if(tot%mul==0)tot/=mul;
    else{
        ans+=('0'+tot%10);
        tot/=10;
        ans+=('0'+tot%10);
        tot/=10;
        ans+='.';
        if(tot==0)ans+='0';
    }
    con=0;
    while(tot){
        ans+=('0'+tot%10);
        tot/=10;
        con++;
        if(con==3 and tot>0){
            ans+='.';
            con = 0;
        }
    }
    reverse(ans.begin(),ans.end());
    cout<<ans;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}