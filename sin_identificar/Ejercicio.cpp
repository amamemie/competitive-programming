	#include<bits/stdc++.h>
	using namespace std;


	void init_code(){
		 #ifndef ONLINE_JUDGE
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 

	}

	int main() {
	init_code();
	int t;
	cin>>t;
	cin.ignore();
	while(t--){
		string s;
		getline(cin, s);
		stack <int> st;
		for (int i = 0; i < s.size(); ++i)
		 {

		 	if(!st.empty() and (s[i] == ')' and st.top() == '(') or (s[i] == ']' and st.top() == '[')){
		 		st.pop();
		 	}
		 	else{
		 		st.push(s[i]);
		 	}
		}
		if(st.empty()){
			cout << "Yes" << endl;
		} 
		else{
			cout << "No" << endl;
		}
	}


	return 0;	
	} 	