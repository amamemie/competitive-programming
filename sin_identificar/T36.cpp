#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg2(x, y) cout << #x << " " <<#y << " " << x  << " " << y<<endl
using namespace std;

string s,ss;
int n,nn;

bool f(int mid){
    int next=0;
    int act=-1;
    for(int i =0 ; i < n ; i++){

    }
    int marca1=0;
    next=nn-1;
    int act=-1;
}

void solve(){
    cin>>s>>ss;
    n=s.size();
    nn=ss.size();
    int l=0;
    int r=n;
    while(r-l>1){
        int mid=(r+l)/2;
        if(f(mid)){
            l=mid;
        }
        else{
            r=mid;
        }
    }
    cout<<l;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}