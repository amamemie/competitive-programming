/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
using namespace std;
void solve(){
    int  n; cin >> n;
    string uwu; cin >> uwu;
    deque<pair<char,int>> p;
    repl(i,0,n) p.push_back({uwu[i],i});
    if(n&1){
        cout << "-1\n";
    }
    else{
        vector<int> ans;
        bool ok = false;
        while(!p.empty() and ans.size() < 300){
            char x = p.front().first;
            char y = p.back().first;
            if(x == y and x == '0'){
                ans.push_back(p.back().second+1);
                p.push_back({'0',p.back().second+1});
                p.push_back({'1',p.back().second+1});
            }
            else if(x == y and x == '1'){
                queue<pair<char,int>> aux;
                ans.push_back(p.front().second);
                while(!p.empty())aux.push({p.front().first, p.front().second+2}), p.pop_front();
                p.push_back({'0',aux.front().second-2});
                p.push_back({'1',aux.front().second-1});
                while(!aux.empty()) p.push_back(aux.front()), aux.pop();
                // while(!p.empty()){
                //     cout << p.front().first << " " << p.front().second << "\n";
                //     p.pop_front();  
                // }
            }
            else{
                p.pop_front();
                p.pop_back();
            }
        }
        if(!p.empty()){
            cout << "-1\n";
        }
        else{
            cout << ans.size() << "\n";
            repl(i,0,ans.size()) cout << ans[i] << " ";
            cout << "\n";
        }
    }
}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}