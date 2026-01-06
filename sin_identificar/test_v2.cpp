#include<bits/stdc++.h>
#include <cmath>

using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
}
int main() {
   	init_code();
   	int n;
   	cin >> n;
   	vector<int> v(n+1); //vector dinamico
   	vector<int> perro(n+1);
   	vector<int> gato(n+1);
   	queue<int> q;
   	stack <int> p;
   	priority_queue<int> pq;
   	deque<int> d;
   	map<int,int> mp;
   	set<int> st;
   	multiset<int> mst;
   	multimap<int,int> mmp;
   	unordered_map<int,int> ump;
   	unordered_set<int,int> ust;
   	unordered_multimap<int,int> ummp;
   	unordered_multiset<int,int> umst;
   	//int vec[n]; vector estatico 
   	//1 es perro, 2 es gato
   	//vector<int> v(n); //vector dinamico
   	for(int i = 1; i <= n; i++){
   		int x;
   		cin >> x;
   		v[i] = x;
   	}
   	int q;
   	cin >> q;
   	int perros = 0;
   	int gatos = 0;
   	for(int i = 1; i < n+1; i++){
   		if(v[i] == 1){
   			perros++;
   		}
   		else{
   			gatos++;	
   		}
   		perro[i] = perros;
   		gato[i] = gatos;
   	}

   	for (int i = 0; i < q; ++i)
   	{
   		int a,b;
   		cin >> a >> b;
   		// cin >> a;
   		// cin >> b;
   		cout << perro[b] - perro[a-1] << " " << gato[b] - gato[a-1] << "\n";
   	}
   	//vector<int> v; //vector dinamico
   	// for(int i = 1; i <= n; i++){
   	// 	int x;
   	// 	cin >> x;
   	// 	v.push_back(x); 
   	// }

    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
