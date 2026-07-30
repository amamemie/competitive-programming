#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i <b ; i++)
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;



void solve(){
    int n; cin>>n;
    string s; cin>>s;
    int R,G,B;
    R = G = B = 0;
    for(auto &x: s){
        if(x == 'R') R++;
        if(x == 'G') G++;
        if(x == 'B') B++;
    }
    R = min(2, R);
    G = min(2, G);
    B= min(2, B);
    if(R >= 1 and G >= 1 and B >=1){
        cout<<"BGR"<<endl;
        return;
    }   

    if((R == 2 and B == 2) or (R == 2 and G == 2) or (B == 2 and G == 2)){
        cout<<"BGR"<<endl;
        return;
    }

    if(R == 1 and G == 1 and B == 0){
        cout<<"B"<<endl;
        return;
    }

    if(R == 1 and G == 0 and B == 1){
        cout<<"G"<<endl;
        return;
    }

    if(R == 0 and G == 1 and B == 1){
        cout<<"R"<<endl;
        return;
    }
    
    if((R > 0 and G == 0 and B == 0)){
        cout<<"R"<<endl;
        return;
    }

    
    if((R == 0 and G >  0 and B == 0)){
        cout<<"G"<<endl;
        return;
    }

    if((R == 0 and G == 0 and B > 0)){
        cout<<"B"<<endl;
        return;
    }


    if(R == 1 and G == 2){
        cout<<"BR"<<endl;
        return;
    }

    if(R == 2 and G == 1){
        cout<<"BG"<<endl;
        return;

    }

    if(R == 1 and B == 2){
        cout<<"GR"<<endl;
        return;

    }


    if(R == 2 and B == 1){
        cout<<"BG"<<endl;
        return;

    }

    if(G == 1 and B == 2){
        cout<<"GR"<<endl;
        return;

    }

    if(G == 2 and B == 1){
        cout<<"BR"<<endl;
        return;
    }
    
}

int main(){
    int tc =1 ;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}