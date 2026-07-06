#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
using namespace std;

int n;
vector<ll> dp;
vector<int> a,b;
vector<int> mina,minb;
vector<int> maxa,maxb;
vector<int> parent;

ll f(int i){
    if(i>=n)return 0;
    ll &ans=dp[i];
    if(ans!=-1)return ans;
    //nada
    ans=f(i+1);
    //menor
    int ind=i;
    while(ind<n and !(a[ind]<=a[i] and b[ind]<=b[i])){
        ind=max(mina[ind],minb[ind]);
    }
    if(ind<n){
        ans=max(f(ind)+1,ans);
    }
    //mayor
    ind=i;
    while(ind<n and !(a[ind]>=a[i] and b[ind]>=b[i])){
        ind=max(maxa[ind],maxb[ind]);
    }
    if(ind<n){
        ans=max(f(ind)+1,ans);
    }
    return ans;
}

ll reconstruccion(int i){
    if(i>=n)return 0;
    ll &ans=dp[i];
    if(f(i+1)==f(i)-1 and (parent.empty() or parent.back()<i)){
        parent.push_back(i+1);
    }
    reconstruccion(i+1);
    //menor
    int ind=i;
    while(ind<n and !(a[ind]<=a[i] and b[ind]<=b[i])){
        ind=max(mina[ind],minb[ind]);
    }
    if(f(ind)==f(i)-1 and (parent.empty() or parent.back()<i)){
        parent.push_back(i+1);
    }
    reconstruccion(ind);
    //mayor
    ind=i;
    while(ind<n and !(a[ind]>=a[i] and b[ind]>=b[i])){
        ind=max(maxa[ind],maxb[ind]);
    }
    if(f(ind)==f(i)-1 and (parent.empty() or parent.back()<i)){
        parent.push_back(i+1);
    }
    ans=max(ans,f(ind)+1);
    reconstruccion(ind);
    return ans;
}

void getmax(vector<int> &aa, vector<int> &ind){
    stack<int> st;
    for(int i =n-1 ; i >=0 ; i --){
        while(!st.empty() and aa[st.top()]<=aa[i]){
            st.pop();
        }
        if(!st.empty()){
            ind[i]=st.top();
        }
        st.push(i);
    }
}

void getmin(vector<int> &aa, vector<int> &ind){
    stack<int> st;
    for(int i =n-1 ; i >=0 ; i --){
        while(!st.empty() and aa[st.top()]>=aa[i]){
            st.pop();
        }
        if(!st.empty()){
            ind[i]=st.top();
        }
        st.push(i);
    }
}

void solve(){
    cin>>n;
    dp.assign(n+1,-1);
    a.assign(n+1,0);    
    b.assign(n+1,0);    
    mina.assign(n+1,n+1);    
    minb.assign(n+1,n+1);    
    maxb.assign(n+1,n+1);    
    maxa.assign(n+1,n+1);    
    for(int i = 0 ; i < n ; i ++){
        cin>>a[i]>>b[i];
    }
    getmax(a,maxa);
    getmax(b,maxb);
    getmin(a,mina);
    getmin(b,minb);
    cout<<f(0)<<'\n';
    reconstruccion(0);
    for(auto x : parent){
    // for(auto x: dp){
        cout<<x<<' ';
    }
    cout<<'\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // freopen("people.in", "r", stdin);
    // freopen("people.out", "w", stdout);
    int tc = 1;
    repl(i,0,tc) solve(); 
    return 0;
}