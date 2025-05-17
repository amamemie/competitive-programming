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

	//del arreglo de numeros dados cuantos numeros son unicos
	map<string, int>mp;
	//clave valor
	int n;
	cin>>n;
	string x;
	cin>>x;
	vector<string> v(n);
	for (int i = 0; i < n; ++i)
	{
		cin>>v[i];//leyendo los datos del vector
	}
	for (int i = 0; i < n; ++i)
	{
		string num=v[i];
		mp[num]++;//
	}
	cout<<mp[x];

	return 0;	
}