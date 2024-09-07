#include <bits/stdc++.h>
using namespace std;
int gcd(int a, int b){
	__gcd(a,b);
}
int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
    int t;
    cin>>t;
    while(t--){
    	int n;
    	cin>>n;
    	vector<int> v;
    	for (int i = 0; i < n; ++i)
    	{
    		int a;
    		cin>>a;
    		v.push_back(a);	
    	}
    	bool sw = false;
    	int sumita = 0;
    	for (int i = n-1; i >= 0; --i)
    	{
    		for (int j = i-1; j > 0; --j)
    		{
	    		int uwu = i;
	    		if(gcd(v[uwu] , v[j]) == 1 && sumita == 0){
	    			sw = true;
	    			sumita = (j) + uwu;
	    		}
    		}

    	}
    	if(sw){
    		cout<<sumita<<"\n";
    	}
    	else{
    		cout<<"-1\n";
    	}
    	
    }
    return 0;
}