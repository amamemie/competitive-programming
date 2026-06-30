/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i =a; i < b; i++)
#define endl '\n'
#define dbg(x) cout << #x << " " << x << endl
using namespace std; 
vector<int> v;
int n,k;
bool ok(int mid){
    int c = 0;
    vector<int> cur = v;
    repl(i,0,v.size()){
        if(v[i]%mid == 0) continue;
        if(v[i] < mid) c++;
        else if(v[i] > 3 * mid){
            int x1 = mid;
            int a = (v[i] - mid) / mid;
            int x3 = (a-1)*mid;
            int x2 = v[i] - x1 - x3;
            vector<int> temp = {x1,x2,x3};
            sort(temp.begin(),temp.end());
            v.push_back(temp[0]);
            v.push_back(temp[2]);
        }
        else if(v[i] > 2 * mid){
            int x = v[i] - 2*mid;
            vector<int> temp = {x,mid,mid};
            sort(temp.begin(),temp.end());
            v.push_back(temp[0]);
            v.push_back(temp[2]);
        }
    }
    return true;
}
void solve(){
    cin >> n >> k;
    v.resize(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    repl(i,0,n) cout << v[i] << " ";
    cout << endl;
    int L = 1;
    int R = n + 1;
    while(R - L > 1){
        int mid = (R+L)/2;
        if(ok(mid)){
            L = mid;
        }
        else{
            R = mid;
        }
    } 
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n = 1;
    cin >> n;
    repl(i,0,n) solve();
    return 0;
}