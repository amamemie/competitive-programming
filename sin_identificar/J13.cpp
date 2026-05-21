#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define ll long long
#define pb push_back
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define ii pair<int,int>
#define dbg(x) cout << #x << " "<< x <<endl
#define all(x) x.begin(), x.end()
using namespace std;

int n,m;
ll kk,s;
vector<pair<ll,int>> v1,v2;
multiset<pair<ll,int>> precios1,precios2;

bool can(int mid){
    // cout<<"+++++++++++++++++++\n";
    ll k=kk;
    ll tengo=s;
    // cout<<"caso nuevo "<<mid<<'\n';
    bool ok=0;
    multiset<pair<ll,int>> s1;
    multiset<pair<ll,int>> s2;
    multiset<pair<ll,int>> pp1=precios1;
    multiset<pair<ll,int>> pp2=precios2;
    vector<int> vis(mid+5);
    for(int i = 0 ; i < mid; i++){
        s1.insert(v1[i]);
        s2.insert(v2[i]);
    }
    int con=0;
    while(con<k and !pp1.empty() and !pp2.empty()){
        ll comp1,comp2; // lo que me cuesta una webada
        ll nd1,nd2; // lo que me cuesta cada uno
        nd1=nd2=comp1=comp2=0;
        if(!pp1.empty()){
            nd1=pp1.begin()->first;
        }
        if(!s1.empty()){
            auto pinga=s1.begin();
            while(!s1.empty() and vis[pinga->second]){
                s1.erase(pinga);
            }
            comp1=s1.begin()->first;
        }
        if(!s2.empty()){
            auto pinga=s2.begin();
            while(!s2.empty() and vis[pinga->second]){
                s2.erase(pinga);
            }comp2=s2.begin()->first;
        }
        if(!pp2.empty()){
            nd2=pp2.begin()->first;
        }
        // cout<<n1<<' '<<nd2;
        if(nd1>0 and nd2>0){
            // cout<<"caso en el que compro ambos\n";
            // cout<<"para comprar yo tengo\n";
            // cout<<nd1<<' '<<nd2<<'\n';
            if(nd1>nd2){// si lo que necesito para comprar del tipo 1 es mayor a 2
                // cout<<"prefiero 2\n";
                if(comp2*nd2<=tengo){ //lo que necesito para comprar de tipo 2 alcanza a tengo
                    // cout<<"acabo de comprar "<<comp2<<'\n';
                    // cout<<"de la posicion "<<s2.begin()->second<<'\n';
                    tengo-=comp2*nd2;
                    vis[s2.begin()->second]=1;
                    s2.erase(s2.begin());
                    pp2.erase(pp2.begin());
                }
                else if(comp1*nd1<=tengo){//lo que necesito para comprar de tipo 1 alcanza a tengo
                    // cout<<"acabo de comprar "<<comp1<<'\n';
                    // cout<<"de la posicion "<<s1.begin()->second<<'\n';
                    tengo-=comp1*nd1;
                    vis[s1.begin()->second]=1;
                    s1.erase(s1.begin());
                    pp1.erase(pp1.begin());
                }
                else{
                    return false;
                }
            }
            else{
                // cout<<"prefiero 1\n";
                if(comp1*nd1<=tengo){ //lo que necesito para comprar de tipo 1 alcanza a tengo
                    // cout<<"acabo de comprar "<<comp1<<'\n';
                    // cout<<"de la posicion "<<s1.begin()->second<<'\n';
                    tengo-=comp1*nd1;
                    vis[s1.begin()->second]=1;
                    s1.erase(s1.begin());
                    pp1.erase(pp1.begin());
                }
                else if(comp2*nd2<=tengo){ //lo que necesito para comprar de tipo 2 alcanza a tengo
            if(s1.empty())break;
                    // cout<<"acabo de comprar "<<comp2<<'\n';
                    // cout<<"de la posicion "<<s2.begin()->second<<'\n';
                    tengo-=comp2*nd2;
                    vis[s2.begin()->second]=1;
                    s2.erase(s2.begin());
                    pp2.erase(pp2.begin());
                }
                else{
                    return false;
                }
            }
        }
        else if(nd2>0){
            // cout<<"caso en el que solo puedo 2\n";
            // cout<<"acabo de comprar "<<comp2<<'\n';
            // cout<<"de la posicion "<<s2.begin()->second<<'\n';
            if(comp2*nd2<=tengo){
                tengo-=comp2*nd2;
                vis[s2.begin()->second]=1;
                s2.erase(s2.begin());
                pp2.erase(pp2.begin());
            }
            else{
                return 0;
            }
        }
        else{
            // cout<<"caso en el que solo puedo 1\n";
            // cout<<"acabo de comprar "<<comp1<<'\n';
            // cout<<"de la posicion "<<s1.begin()->second<<'\n';
            if(comp1*nd1<=tengo){
                tengo-=comp1*nd1;
                vis[s1.begin()->second]=1;
                s1.erase(s1.begin());
                pp1.erase(pp1.begin());
            }
            else{
                return 0;
            }
        }
        con++;
        // cout<<"tengo "<<con<<" monedas y tengo "<<tengo<<" plata"<<'\n';
    }
    // cout<<"lo logre"<<'\n';
    return con==k;
}

bool construccion(int mid){
    // cout<<"+++++++++++++++++++\n";
    cout<<mid<<'\n';
    ll k=kk;
    ll tengo=s;
    // cout<<"caso nuevo "<<mid<<'\n';
    bool ok=0;
    multiset<pair<ll,int>> s1;
    multiset<pair<ll,int>> s2;
    multiset<pair<ll,int>> pp1=precios1;
    multiset<pair<ll,int>> pp2=precios2;
    vector<int> vis(mid+10);
    for(int i = 0 ; i < mid; i++){
        s1.insert(v1[i]);
        s2.insert(v2[i]);
    }
    int con=0;
    while(con<k and !pp1.empty() and !pp2.empty()){
        ll comp1,comp2; // lo que me cuesta una webada
        ll nd1,nd2; // lo que me cuesta cada uno
        nd1=nd2=comp1=comp2=0;
        if(!pp1.empty()){
            nd1=pp1.begin()->first;
        }
        if(!s1.empty()){
            auto pinga=s1.begin();
            while(!s1.empty() and vis[pinga->second]){
                s1.erase(pinga);
            }
            if(s1.empty())break;
            comp1=s1.begin()->first;
        }
        if(!s2.empty()){
            auto pinga=s2.begin();
            while(!s2.empty() and vis[pinga->second]){
                s2.erase(pinga);
            }
            if(s2.empty())break;
            comp2=s2.begin()->first;
        }
        if(!pp2.empty()){
            nd2=pp2.begin()->first;
        }
        // cout<<n1<<' '<<nd2;
        if(nd1>0 and nd2>0){
            // cout<<"caso en el que compro ambos\n";
            // cout<<"para comprar yo tengo\n";
            // cout<<nd1<<' '<<nd2<<'\n';
            if(nd1>nd2){// si lo que necesito para comprar del tipo 1 es mayor a 2
                // cout<<"prefiero 2\n";
                if(comp2*nd2<=tengo){ //lo que necesito para comprar de tipo 2 alcanza a tengo
                    // cout<<"acabo de comprar "<<comp2<<'\n';
                    // cout<<"de la posicion "<<s2.begin()->second<<'\n';
                    tengo-=comp2*nd2;
                    vis[s2.begin()->second]=1;
                    cout<<pp2.begin()->second+1<<' '<<s2.begin()->second+1<<'\n';
                    s2.erase(s2.begin());
                    pp2.erase(pp2.begin());
                }
                else if(comp1*nd1<=tengo){//lo que necesito para comprar de tipo 1 alcanza a tengo
                    // cout<<"acabo de comprar "<<comp1<<'\n';
                    // cout<<"de la posicion "<<s1.begin()->second+1<<'\n';
                    tengo-=comp1*nd1;
                    cout<<pp1.begin()->second+1<<' '<<s1.begin()->second+1<<'\n';
                    vis[s1.begin()->second]=1;
                    s1.erase(s1.begin());
                    pp1.erase(pp1.begin());
                }
                else{
                    return false;
                }
            }
            else{
                // cout<<"prefiero 1\n";
                if(comp1*nd1<=tengo){ //lo que necesito para comprar de tipo 1 alcanza a tengo
                    // cout<<"acabo de comprar "<<comp1<<'\n';
                    // cout<<"de la posicion "<<s1.begin()->second<<'\n';
                    tengo-=comp1*nd1;
                    vis[s1.begin()->second]=1;
                    cout<<pp1.begin()->second+1<<' '<<s1.begin()->second+1<<'\n';
                    s1.erase(s1.begin());
                    pp1.erase(pp1.begin());
                }
                else if(comp2*nd2<=tengo){ //lo que necesito para comprar de tipo 2 alcanza a tengo
                    // cout<<"acabo de comprar "<<comp2<<'\n';
                    // cout<<"de la posicion "<<s2.begin()->second+1<<'\n';
                    tengo-=comp2*nd2;
                    cout<<pp2.begin()->second+1<<' '<<s2.begin()->second+1<<'\n';
                    vis[s2.begin()->second]=1;
                    s2.erase(s2.begin());
                    pp2.erase(pp2.begin());
                }
                else{
                    return false;
                }
            }
        }
        else if(nd2>0){
            // cout<<"caso en el que solo puedo 2\n";
            // cout<<"acabo de comprar "<<comp2<<'\n';
            // cout<<"de la posicion "<<s2.begin()->second<<'\n';
            if(comp2*nd2<=tengo){
                tengo-=comp2*nd2;
                vis[s2.begin()->second]=1;
                cout<<pp2.begin()->second+1<<' '<<s2.begin()->second+1<<'\n';
                s2.erase(s2.begin());
                pp2.erase(pp2.begin());
            }
            else{
                return 0;
            }
        }
        else{
            // cout<<"caso en el que solo puedo 1\n";
            // cout<<"acabo de comprar "<<comp1<<'\n';
            // cout<<"de la posicion "<<s1.begin()->second<<'\n';
            if(comp1*nd1<=tengo){
                tengo-=comp1*nd1;
                vis[s1.begin()->second]=1;
                    cout<<pp1.begin()->second+1<<s1.begin()->second+1<<'\n';
                s1.erase(s1.begin());
                pp1.erase(pp1.begin());
            }
            else{
                return 0;
            }
        }
        con++;
        // cout<<"tengo "<<con<<" monedas y tengo "<<tengo<<" plata"<<'\n';
    }
    // cout<<"lo logre"<<'\n';
    return con==k;
}

void solve(){
    cin>>n>>m>>kk>>s;
    v1.resize(n);
    v2.resize(n);
    precios1.clear();
    precios2.clear();
    for(int i =0 ; i < n ; i++){
        cin>>v1[i].first;
        v1[i].second=i;
    }
    for(int i =0 ; i < n ; i++){
        cin>>v2[i].first;
        v2[i].second=i;
    }
    for(int i = 0 ; i < m ; i++){
        int tipe;
        ll a;
        cin>>tipe>>a;
        tipe--;
        if(tipe){
            precios2.insert({a,i});
        }
        else{
            precios1.insert({a,i});
        }
    }
    int l=1;
    int r=n+1;
    if(!can(n)){
        // cout<<"aqui muero we"<<'\n';
        cout<<"-1\n";
        return;
    }
    while(r-l>1){
        int mid=(l+r)/2;
        if(!can(mid))l=mid;
        else r=mid;
    }
    // construccion(r);
}

int main(){
    // make();
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}