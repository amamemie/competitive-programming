#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int N = 1001;
char mat[N][N];
int vis[N][N];
int n, m;
int dx[] = {1,0,-1,0};
int dy[] = {0,1,0,-1};
bool ok(int x, int y){
	if(x < 0 or x>= n or y < 0 or y >= m){
		return false;
	}
	return true;
}
int llenar(int x, int y){
	int total = 1;
	queue<pair<int,int>> q;
	q.push({x,y});
	mat[x][y] = 'x';
	while(!q.empty()){
		auto p = q.front();
		q.pop();

		for (int i = 0; i < 4; ++i)
		{
			int uwu = dx[i] + p.first;
			int owo = dy[i] + p.second;
			if(ok(uwu,owo) and mat[uwu][owo] == '.'){
				total++;
				mat[uwu][owo] = 'x';
				q.push({uwu,owo});
			}
		}
	}
	//cout<< (total);
	return total;
}

pair<int,int> par(int x, int y){
	int total = 0;
	queue<pair<int,int>> q;
	q.push({x,y});
	vis[x][y] = 0;
	pair<int, int> largo = {x, y};
	mat[i][j]='q';
	while(!q.empty()){
		auto p = q.front();
		q.pop();

		for (int i = 0; i < 4; ++i)
		{
			int uwu = dx[i] + p.first;
			int owo = dy[i] + p.second;
			if(ok(uwu,owo) and mat[uwu][owo] == 'x' and vis[uwu][owo] == -1){
				vis[uwu][owo] = vis[p.first][p.second]+1;
				if(total < vis[uwu][owo]){
					total = vis[uwu][owo];
					largo.first = uwu;
					largo.second = owo;
				}
				mat[uwu][owo] = 'q';
				q.push({uwu,owo});
			}
		}
	}
	//cout<< (total);
	return largo;
}

int nivel(int x, int y) {
    int total = 0;
    queue<pair<int, int>> q;
    q.push({x, y});
    vis[x][y] = 0;
    
    while (!q.empty()) {
        auto p = q.front();
        q.pop();

        for (int i = 0; i < 4; ++i) {
            int uwu = dx[i] + p.first;
            int owo = dy[i] + p.second;

            if (ok(uwu, owo) && mat[uwu][owo] == 'q' && vis[uwu][owo] == -1) {
                vis[uwu][owo] = vis[p.first][p.second] + 1;
                total = max(total, vis[uwu][owo]);
                q.push({uwu, owo});
            }
        }
    }

    return total;
}
void solve() {
    cin >> n >> m;
    for (int i = 0; i < n; ++i)
    {
    	for (int j = 0; j < m; ++j)
    	{
    		cin >> mat[i][j];
    	}
    }
    int num = 0;
    int maxi = 0;
    pair<int,int> pmax;
    for (int i = 0; i < n; ++i)
    {
    	for (int j = 0; j < m; ++j)
    	{
    		if(mat[i][j] == '.'){
    			num++;
    			int num = llenar(i,j);
    			//maxi = max(maxi,llenar(i,j));
    			if(num > maxi){
    				maxi = num;
    				pmax.first = i;
    				pmax.second = j;

    			}
    		}
    	}
    }

	memset(vis, (-1), sizeof(vis));
 	pair<int,int>lungo = par(pmax.first,pmax.second);
	memset(vis, (-1), sizeof(vis));
	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < m; ++j)
		{
			cout << mat[i][j];
		}
		cout<<endl;
	}
   cout << num << " " << maxi <<" " <<lungo.first<<" "<<lungo.second<< " " <<nivel(lungo.first,lungo.second)<<" \n";
}
int main() {

	//fast_io;
	#ifndef ONLINE_JUDGE
	freopen("in.txt", "r", stdin);
	freopen("out.txt", "w", stdout);
	#endif 

	int t;
	cin >> t;
	int  i = 0;
	while(t--){
		i++;
		cout << "Case "<<i<<": ";
		solve();
	}
    return 0;
}