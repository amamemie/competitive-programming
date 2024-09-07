#include <bits/stdc++.h>
using namespace std;

int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
    int t;
    cin>>t;
    while(t--){
    	bool sw = false;
    	int cr;
    	for (int i = 0; i < 8; ++i)
    	{
    		string uwu;
    		cin>>uwu;
    		cr = 0;
    		for (char x : uwu){
    			if('R' == x){
    				cr++;
    			}
    		}
    		if(cr == 8){
    			sw = true;
    		}
    	}
    	if(sw){
    		cout<<"R\n";
    	}
    	else{
    		cout<<"B\n";
    	}
    	
    }
    return 0;
}