using namespace std;
#include <bits/stdc++.h>
int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
  string cad;
  cin>>cad;
  string aux;
  int count = 0;
  for(char x : cad){
  	if(x != 'R'){
  		aux = aux + x;
  		count++;
  		if(count > 3){
  			count = 3;
  			aux.erase(0, 1);
  		}
  	}
  	else if(count < 3 && x == 'R'){
  		cout<<"None\n";
  	}
  	else if(count == 3 && x == 'R'){
  		if(aux == "QQQ"){
  			cout<<"Cold Snap\n";
  		}
  		else if(aux == "QQW" || aux == "QWQ" || aux == "WQQ"){
  			cout<<"Ghost Walk\n";
  		}
  		else if(aux == "WWQ" || aux == "WQW" || aux == "QWW"){
  			cout<<"Tornado\n";
  		}
  		else if(aux == "WWW"){
  			cout<<"EMP\n";
  		}
  		else if(aux == "WWE" || aux == "WEW" || aux == "EWW"){
  			cout<<"Alacrity\n";
  		}
  		else if(aux == "EEW" || aux == "EWE" || aux == "WEE"){
  			cout<<"Chaos Meteor\n";
  		}
  		else if(aux == "EEE"){
  			cout<<"Sun Strike\n";
  		}
  		else if(aux == "EEQ" || aux == "EQE" || aux == "QEE"){
  			cout<<"Forge Spirit\n";
  		}
  		else if(aux == "QQE" || aux == "QEQ" || aux == "EQQ"){
  			cout<<"Ice Wall\n";
  		}
  		else if(aux == "QWE" || aux == "QEW" || aux == "EWQ"|| aux == "EQW"|| aux == "WQE"|| aux == "WEQ"){
  			cout<<"Deafening Blast\n";
  		}

  	}
  }

  return 0;
}