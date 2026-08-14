/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    int n; cin >> n;
    deque<int> q;
    if((n&1) == 0){
        repl(i,1,n+1){
            if((i&1) == 0) q.push_back(i);
            else q.push_front(i);
        }
    }
    else{
        repl(i,1,n+1){
            if(i&1) q.push_back(i);
            else q.push_front(i);
        }
    }

    repl(i,0,n){
        if(i == n-1){
            cout << q.front();
        }
        else{
            cout << q.front() << " ";
        }
        q.pop_front();
    }
    cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}