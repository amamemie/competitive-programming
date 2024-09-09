#include <bits/stdc++.h>
 
using namespace std;
 
int main()
{
    #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif
    int t;
    cin >> t;
    while(t--)
    {
        int x,y,k;
        cin>>x>>y>>k;
        int px = (x%k > 0);
        int py = (y%k > 0);
        int uwux = (x/k) + px;
        int uwuy = (y/k) + py; 
        if(uwux == uwuy){
            cout<<2*uwux<<endl;
        }
        else{
            if(uwux > uwuy){
                cout<<2*uwux-1<<endl;
            }
            else{
                cout<<2*uwuy<<endl;
            }
        }
    }
    return 0;
}