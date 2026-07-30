#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
const int N = 401;
int dx[4] = { 1, 1, 1};
int dy[4] = {-1, 0, 1};
string mat[N];
string tam[N];
string mat1[N];
string tam1[N];
int pref1[N][N];
int pref2[N][N];
int pref3[N][N];
int pref4[N][N];
int n,m;
ll ans = 0ll;
bool ok(int x, int y, int op){
    if(op){
        if(x >= n or x < 0 or y >= m or y < 0) return false;
        return true;
    }
    else{
        if(x >= m or x < 0 or y >= n or y < 0) return false;
        return true;
    }
}
void contar(int x, int y){
    // cout << x << " " << y << "!\n";
    repl(k,1,410){ 
        int x1 = x + k;
        int y1 = y - k;
        if(ok(x1, y1, 1) and ok(x1, y, 1)){
            int uwu = (pref1[x1][y] - pref1[x1][y1])  + (mat[x1][y1] == '1');
            if(uwu == 0){
                ans++;
            }
            else if(mat[x1][y1] == '1' or mat[x1][y] == '1'){
                break;
            }
        }
        else{
            break;
        }
    }  
    // cout << ans << "!\n";
    repl(k,1,410){ 
        int x1 = x + k;
        int y1 = y + k;
        if(ok(x1, y1, 1) and ok(x1, y, 1)){
            int uwu = (pref1[x1][y1] - pref1[x1][y])  + (mat[x1][y] == '1');
            if(uwu == 0){
                ans++;
            }
            else if(mat[x1][y1] == '1' or mat[x1][y] == '1'){
                break;
            }
        }
        else{
            break;
        }
    } 
    // cout << ans << "!!\n";
    repl(k,1,410){ 
        int x1 = x + k;
        int y1 = y + k;
        int x2 = x + k;
        int y2 = y - k;
        if(ok(x1, y1, 1) and ok(x2, y2, 1)){
            int uwu = (pref1[x1][y1] - pref1[x2][y2])  + (mat[x2][y2] == '1');
            if(uwu == 0){
                ans++;
            }
            else if(mat[x1][y1] == '1' or mat[x2][y2] == '1'){
                break;
            }
        }
        else{
            break;
        }
    } 
    // cout << ans << "!!!\n";
}
void contar1(int x, int y){
    // cout << x << " " << y << "!\n";
    repl(k,1,410){ 
        int x1 = x + k;
        int y1 = y - k;
        if(ok(x1, y1, 1) and ok(x1, y, 1)){
            int uwu = (pref2[x1][y] - pref2[x1][y1])  + (tam[x1][y1] == '1');
            if(uwu == 0){
                ans++;
            }
            else if(tam[x1][y1] == '1' or tam[x1][y] == '1'){
                break;
            }
        }
        else{
            break;
        }
    }  
    repl(k,1,410){ 
        int x1 = x + k;
        int y1 = y + k;
        if(ok(x1, y1, 1) and ok(x1, y, 1)){
            int uwu = (pref2[x1][y1] - pref2[x1][y])  + (tam[x1][y] == '1');
            if(uwu == 0){
                ans++;
            }
            else if(tam[x1][y1] == '1' or tam[x1][y] == '1'){
                break;
            }
        }
        else{
            break;
        }
    } 
    repl(k,1,410){ 
        int x1 = x + k;
        int y1 = y + k;
        int x2 = x + k;
        int y2 = y - k;
        if(ok(x1, y1, 1) and ok(x2, y2, 1)){
            int uwu = (pref2[x1][y1] - pref2[x2][y2])  + (tam[x2][y2] == '1');
            if(uwu == 0){
                ans++;
            }
            else if(tam[x1][y1] == '1' or tam[x2][y2] == '1'){
                break;
            }
        }
        else{
            break;
        }
    } 
}

void contar2(int x, int y){
    // cout << x << " " << y << "!\n";
    repl(k,1,410){ 
        int x1 = x + k;
        int y1 = y + k;
        int x2 = x + k;
        int y2 = y - k;
        if(ok(x1, y1, 0) and ok(x2, y2, 0)){
            int uwu = (pref3[x1][y1] - pref3[x2][y2])  + (mat1[x2][y2] == '1');
            if(uwu == 0){
                ans++;
            }
            else if(mat1[x1][y1] == '1' or mat1[x1][y2] == '1'){
                break;
            }
        }
        else{
            break;
        }
    } 
}
void contar3(int x, int y){
    // cout << x << " " << y << "!\n";
    repl(k,1,410){ 
        int x1 = x + k;
        int y1 = y + k;
        int x2 = x + k;
        int y2 = y - k;
        if(ok(x1, y1, 0) and ok(x2, y2, 0)){
            int uwu = (pref4[x1][y1] - pref4[x2][y2])  + (tam1[x2][y2] == '1');
            if(uwu == 0){
                ans++;
            }
            else if(tam1[x1][y1] == '1' or tam1[x2][y2] == '1'){
                break;
            }
        }
        else{
            break;
        }
    } 
}

void solve(){
    cin >> n >> m;
    ans = 0ll;
    repl(i,0,n){
        cin >> mat[i];
        string cur = mat[i];
        reverse(cur.begin(),cur.end());
        tam[n - i - 1] = cur;
        
    }
    repl(j,0,m){
        string cur = "";
        repl(i,0,n){
            cur += mat[n-i-1][j];
        }
        // cout << cur << "!\n";
        mat1[j] = cur;
        string cor = cur;
        reverse(cor.begin(),cor.end());
        tam1[m - j - 1] = cor;
    }
    repl(i,0,n){
        int c = 0;
        repl(j,0,m){
            c += (mat[i][j] == '1');
            pref1[i][j] = c;
        }
    }
    repl(i,0,n){
        int c = 0;
        repl(j,0,m){
            c += (tam[i][j] == '1');
            pref2[i][j] = c;
        }
    }
    repl(i,0,m){
        int c = 0;
        repl(j,0,n){
            c += (mat1[i][j] == '1');
            pref3[i][j] = c;
        }
    }
    repl(i,0,m){
        int c = 0;
        repl(j,0,n){
            c += (tam1[i][j] == '1');
            pref4[i][j] = c;
        }
    }
    /*uno*/
    // repl(i,0,n) cout << mat[i] << "\n";
    // cout << "\n";
    
    // repl(i,0,n){
    //     repl(j,0,m) cout << pref1[i][j] << " ";
    //     cout << "\n";
    // }
    // cout << "\n";

    /*dos*/
    // repl(i,0,n) cout << tam[i] << "\n";
    // cout << "\n";

    // repl(i,0,n){
    //     repl(j,0,m) cout << pref2[i][j] << " ";
    //     cout << "\n";
    // }
    // cout << "\n";
    
    /*tres*/
    // repl(i,0,m) cout << mat1[i] << "\n";
    // cout << "\n";

    // repl(i,0,m){
    //     repl(j,0,n) cout << pref3[i][j] << " ";
    //     cout << "\n";
    // }
    // cout << "\n";

    /*cuatro*/
    // repl(i,0,m) cout << tam1[i] << "\n";
    // cout << "\n";

    // repl(i,0,m){
    //     repl(j,0,n) cout << pref4[i][j] << " ";
    //     cout << "\n";
    // }
    // cout << "\n";
    repl(i,0,n){
        repl(j,0,m){
            if(mat[i][j] == '0'){
                contar(i,j);
            }
        }
    }
    repl(i,0,n){
        repl(j,0,m){
            if(tam[i][j] == '0'){
                contar1(i,j);
            }
        }
    }
    repl(i,0,m){
        repl(j,0,n){
            if(mat1[i][j] == '0'){
                contar2(i,j);
            }
        }
    }
    repl(i,0,m){
        repl(j,0,n){
            if(tam1[i][j] == '0'){
                contar3(i,j);
            }
        }
    }
    cout << ans << "\n";
    
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}