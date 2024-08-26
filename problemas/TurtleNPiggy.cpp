using namespace std;
#include <bits/stdc++.h>
int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
  int n;
  cin>>n;
  while(n--){
  	int uwu;
  	cin>>uwu;
  	vector <int> vec;
  	for (int i = 0; i < uwu; ++i)
  	{
  		int num;
  		cin>>num;
  		vec.push_back(num);
  	}
  	int count = 0;
  	  	for (int i = uwu - 1; i > 0 ; --i)
  	{
  		if(count%2 == 0){
  			//turtle
  			if(vec[i-1] > vec[i]){
  				vec.pop_back();
  			}
  			else{
  				vec[i-1] = vec[i];
  				vec.pop_back();
  			}
  		}
  		else{
  			//piggy
  			if(vec[i-1] < vec[i]){
  				vec.pop_back();
  			}
  			else{
  				vec[i-1] = vec[i];
  				vec.pop_back();
  			}
  		}
  		count++;
  	}
  	cout<<vec[0]<<"\n";
  }

  return 0;
}