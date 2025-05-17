#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    char s[1001];
    char t[1001];
    scanf("%s", s);
    scanf("%s", t);
    map<string, int>mp;
    for (int i = 0; i < t[i]; ++i)
    {
        string a="";
        for (int j = i; j < t[j]; ++j)
        {
            a+=t[j];
            sort(a.begin(), a.end());
            mp[a]++;
            //cout<<a<<endl;
        }
    }
    int ans=0;
    //cout<<"----"<<endl;
    for (int i = 0; i < s[i]; ++i)
    {
        string a="";
        for (int j = i; j < s[j]; ++j)
        {	
            a+=s[j];
            sort(a.begin(), a.end());
            if(mp[a]>0){
                ans+=mp[a];
            }
           // cout<<a<<" "<<mp[a]<<endl;
        }
    }
    printf("%d\n", ans);
    
}

int main() {
    int tt;
    scanf("%d", &tt);
    while (tt--) {
        solve();
    }

    return 0;
}