#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define clr(a,h) memset(a, (h), sizeof(a))
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x 
#define velocito ios_base::sync_with_stdio(false);cin.tie(NULL)
#define print(x) cout<<x<<"\n"
#define prints(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define F first
#define S second
#define RAYA cout<<"----------------------\n"
#define sz(x) (int)x.size()
#define dbg(x) cout<<#x<<": "<<x<<endl
#define dbg2(x,y) cout<<#x<<","<<#y<<": "<<x<<" "<<y<<'\n'
#define printv(v) for(auto x : v){prints(x);}print("");
using namespace std;


typedef pair<ll, ll> ii;

void solve(){
    // cout<<"pinga";
    long long t,h,u,ans;
    cin>>t>>h>>u;
    long long xd=min(t,u);
    ans+=xd*4;
    u-=xd;
    t-=xd;
    xd=min(t/2,h);
    ans+=xd*7;
    t-=2*xd;
    h-=xd;
    xd=min(t,h);
    ans+=xd*5;
    t-=xd;
    h-=xd;
    ans+=2*t+1-(t<=0);
    t= 0;
    ans+=(t+u+h)*3;
    cout<<ans<<'\n';
}

int main() {
    velocito;
    ll t = 1;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}

//Sabroseando el code.
//Terza que te paso..?
//Te perdono MamaGrande.
//Leer es clave.