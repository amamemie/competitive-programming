
#include <bits/stdc++.h>
using namespace std;
int main(){
	
	#ifndef ONLINE_JUDGE
		freopen("in.txt", "r", stdin);
		freopen("out.txt", "w", stdout);
	#endif

	int n;
	cin>>n;
	for (int i = 0; i < n; ++i)
	{
		string uwu;
		cin>>uwu;
		bool sw = true;
		if(uwu[0] != 'Y'){
			if(uwu[0] != 'y'){
				sw = false;
			}
		}
		if(uwu[1] != 'E'){
			if(uwu[1] != 'e'){
				sw = false;
			}
		}
		if(uwu[2] != 'S'){
			if(uwu[2] != 's'){
				sw = false;
			}
		}
		if(sw){
			cout<<"YES"<<"\n";

		}
		else{
			cout<<"NO"<<"\n";
		}

	}
	return 0;
}
