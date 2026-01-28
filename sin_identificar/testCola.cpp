#include<bits/stdc++.h>
#include<cmath>
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
}


int main() {
   	init_code();
  	stack <char> pilita;
  	string cad = ")(";
  	pilita.push('-');
  	for (int i = 0; i < cad.size(); ++i)
  	{
  		char x = cad[i];
  		if(x == ')'){
  			if(pilita.top() == '('){
  				pilita.pop();
  			}
  			else{
  				pilita.push(x);
  			}
  		}
  		else if(x == ']'){
  			if(pilita.top() == '['){
  				pilita.pop();
  			}
  			else{
  				pilita.push(x);
  			}
  		}
  		else{
  			pilita.push(x);
  		}
  	}
  	if(pilita.size() == 1){
  		cout << "SI\n";
  	}
  	else{
  		cout << "NO\n";
  	}
    return 0;
}