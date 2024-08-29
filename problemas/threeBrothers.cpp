using namespace std;
#include <bits/stdc++.h>
int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
    int uwu;
    int uwu1;
    cin>>uwu>>uwu1;
    if(uwu == 3 && uwu1 == 2){
    	cout<<1;
    }
    else if(uwu == 2 && uwu1 == 3){
    	cout<<1;
    }
    else if(uwu == 1 && uwu1 == 2){
    	cout<<3;
    }
    else if(uwu == 2 && uwu1 == 1){
    	cout<<3;
    }
    else if(uwu == 1 && uwu1 == 3){
    	cout<<2;
    }
    else if(uwu == 3 && uwu1 == 1){
    	cout<<2;
    }
  return 0;
}