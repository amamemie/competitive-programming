#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define clr(a,h) memset(a, (h), sizeof(a))
#define fr(a,b) for(int i = a; i < b; i++)
#define frl(a,b) for(long long i = a; i < b; i++)
#define rep(i,a,b) for(int i = a; i < b; i++) 
#define repl(i,a,b) for(long long i = a; i < b; i++) 
#define mod 1000000007
#define inf (1LL<<60)
#define all(x) (x).begin(), (x).end()
#define prDouble(x) cout << fixed << setprecision(10) << x
#define triplet pair<ll,pair<ll,ll>>
#define goog(tno) cout << "Case #" << tno << ": "
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL)
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x
#define reads(x) string x; cin >> x
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<endl
#define papusalto(x) cout<<x<<" "
using namespace std;

void recorre (vector<vector<char>>& v, int ni, int mi, int n, int m){
    if(ni<0 or ni>=n or mi<0 or mi>=m or v[ni][mi]!='.' ){
        return;
    }

    v[ni][mi]='@';
    
    recorre(v,ni-1,mi,n,m);
    recorre(v,ni+1,mi,n,m);
    recorre(v,ni,mi+1,n,m);
    recorre(v,ni,mi-1,n,m);
}

int main() {
    #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif
    while(true){
		readl(n);
        readl(m);
        if(n == 0 and m == 0){
        	break;
        }	
        vector<vector<char>> v(n, vector<char>(m));
    	int ni, mi;

	    repl(i,0,n){
	        reads(s);
	        repl(j,0,m){
	            v[i][j]=s[j];
	            if (v[i][j]=='@')
	            {
	                ni=i;
	                mi=j;
	            }
	        }
	    }

	    recorre(v, ni-1, mi, n, m);
	    recorre(v, ni+1, mi, n, m);
	    recorre(v, ni, mi-1, n, m);
	    recorre(v, ni, mi+1, n, m);
	    
	    ll ans=0;

	    repl(i,0,n){
	        repl(j,0,m){
	            if (v[i][j]=='@')
	            {
	                ans++;
	            }
	        }
	        
	    }
	    papu(ans);
    }
    return 0;
}