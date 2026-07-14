#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i <b; i++)
#define ll long long
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int x, y;
        cin >> x >> y;
        if(x >=y){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }
    return 0;
}