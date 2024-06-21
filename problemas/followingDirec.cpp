#include <bits/stdc++.h>
using namespace std;

int main(){
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
  int t,n;
  cin>>t;
  for (int i = 0; i < t; i++) {
    cin>>n;
    vector<int> waldo(2, 0);
    //
    //(0,0)

    string dick = "";
    cin>>dick;
    bool entra = false;
    for(char x : dick){

    	if(x == 'U'){
    		waldo[1]++;	 		
    	}
    	else if(x == 'D'){
    		waldo[1]--;
    	}
    	else if(x == 'L'){
    		waldo[0]--;
    	}
    	else if(x == 'R'){
    		waldo[0]++;
    	}
    	if(waldo[1] == 1 && waldo[0] == 1){
    		entra = true;
    	}
    }
    if(entra){
    	cout<<"YES\n";
    }
    else{
    	cout<<"NO\n";
    }
}
  return 0;
}