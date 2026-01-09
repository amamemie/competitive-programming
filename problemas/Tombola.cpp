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
  	int n,m,q;
  	cin>>n>>m>>q;
  	int mat[n][m];
  	for (int i = 0; i < n; ++i)
  	{	
  		for (int j = 0; j < m; ++j)
  		{
  			cin >> mat[i][j];
  		}
  	}
  	set<int> st;
  	for (int i = 0; i < q; ++i)
  	{
  		int x; cin >> x;
  		st.insert(x);
  	}

  	int ans = 0;
  	for (int i = 0; i < n; ++i)
  	{	
  		int cur = 0;
  		for (int j = 0; j < m; ++j)
  		{
  			if(st.count(mat[i][j])){
  				cur++;
  			}	
  		}
  		ans = max(cur,ans);
  	}
  	cout << ans << "\n";
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
