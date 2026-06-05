#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
void solve(){
    int n; cin >> n;
    deque<int> q;
    repl(i,1,n+1){
        if(i&1){
            q.push_front(n-i+1);
        }
        else{
            q.push_back(n-i+1);
        }
    }
    while(!q.empty()){
        cout << q.front() << " ";
        q.pop_front();
    }
    cout << "\n";

}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}