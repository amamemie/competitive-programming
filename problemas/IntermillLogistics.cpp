#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e5;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
void solve(){
    int n;
    cout<<fixed<<setprecision(7);
	long double w;
    cin>>n>>w;
    vector<long double> p(n);
    vector<long double> t(n);
    long double maxi=0.0;
    for(int i = 0 ; i  < n ; i++){
        cin>>p[i]>>t[i];
    }
    long double l,r;
    l=0,r=1e13;
    while(r-l>EPS){
        long double mid=(l+r)/2;
        long double ans=0;
        for(int i = 0; i < n ; i++){
            if(mid>2*t[i]){
                ans+=p[i]*(mid-2*t[i]);
            }
        }
        // cout<<l<<' '<<r<<'\n';
        if(ans>=w)r=mid;
        else l=mid;
    }
    cout<<r<<'\n';
}
 
int main() {
    // init_code();
   	fast_io;
    int t = 1;
    // cin >> t;

    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/