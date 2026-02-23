#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(x) cout << x <<"\n"
#define dbg(x) cout << #x << ": " <<x <<"\n"
#define dbg2(x, y) cout << #x << " " <<#y<<" :" <<x<<" "<<y<<"\n"
#define all(x) x.begin(), x.end()
#define sz(x) x.size()
#define F first
#define S second
#define pb push_back
#define ii pair<ll,ll>
#define printv(v) for(auto x : v){ cout << x <<" ";}cout<<endl;

using namespace std;

vector<ll>cas;
vector<pair<ll,ii>>v;
ll n, c;
set<ll>st;
ll ans = 0ll;
void f(ll idx, ll pos){
    if(pos == n){
	    	// dbg2(idx,pos);
	    	// printv(cas);
    	bool OK = true;
        repl(i,0,n){
            int ok=1;
            repl(j,0,c){
                ll xx = v[j].S.F;
                ll yy = v[j].S.S;	
                if(v[j].F == 1){
                    if(cas[i]==yy){
                        repl(k,i,n){
                            if(cas[k]==xx){
                                ok=0;
                            }
                        }
                        bool check = false;
                        repl(k,0,i){
                        	if(cas[k] == xx){
                        		check = true;
                        	}
                        }
                        ok = check;
                    }
                }
                else{
                    if(i==0){
                        if((cas[i]==xx and cas[i+1]==yy) or (cas[i]==yy and cas[i+1]==xx)){
                            ok=0;
                        }
                    }
                    else if(i==n-1){
                        if((cas[i]==xx and cas[i-1]==yy) or (cas[i]==yy and cas[i-1]==xx)){
                            ok=0;
                        }
                    }
                    else{
                        if((cas[i]==xx and cas[i+1]==yy) or (cas[i]==yy and cas[i+1]==xx)){
                            ok=0;
                        }
                        if((cas[i]==xx and cas[i-1]==yy) or (cas[i]==yy and cas[i-1]==xx)){
                            ok=0;
                        }
                    }
                }
            }
            if(!ok or !check){
                OK = false;
            }
        }

        ll c=0;
        repl(i,0,n){
            if(st.count(cas[i])){
                c++;
            }
        }
        if(c == sz(st)){
           ans++;
        }
    	return;
    }
    cas[pos] = idx;
    repl(j,1,7){
       	f(j, pos+1);
    }

}
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
}

void solve(){
    // ll n, c;
    cin >> n >> c;
    v.resize(c);
    cas.resize(n);
    repl(i,0,c){
        ll a;
        cin >> a;
        char x, y;
        cin >> x >> y;
        x = tolower(x);
        y = tolower(y);
        ll xx =x-'a';
        xx++;
        ll yy = y-'a';
        yy++;
        st.insert(xx);
        st.insert(yy);
        // dbg(xx);
        v[i].F = a;
        v[i].S.F=xx;
        v[i].S.S=yy;
        if(v[i].F ==2){
            v[i].F=1;
            swap(v[i].S.S, v[i].S.F);
        }
    }
    
    repl(i,1,7){
        f(i, 0);
    }
    print(ans);
}

int main(){
	init_code();
    ll t=1;
    // cin>>t;
    while(t--){
        solve();
    }
}