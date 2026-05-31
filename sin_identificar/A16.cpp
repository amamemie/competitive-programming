#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define pb push_back
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;
bool isScript(char x){
    if(x == '{' or x=='}' or x == '^' or x =='_'){
        return 1;
    }
    return 0;
}
void solve(){
    int t;
    cin >> t;
    cin.ignore();
    set<char>sg = {'!', '?', '.', ',', ';', '$', '#', '^', '{', '}', '_', '=', '+', '*'};
    set<char>nb = {'0','1','2','3','4','5','6','7','8','9'};
    set<char>lt;
    repl(i,65, 91){
        lt.insert(i);
    }
    repl(i,97,123){
        lt.insert(i);
    }
    lt.insert(32);
    while(t--){
        string s;
        getline(cin , s);
        int n = s.size();
        //1 2 
        //6 
        //1
        repl(i,0,n){
            if(!lt.count(s[i]) and !sg.count(s[i]) and !nb.count(s[i])){
                // cout << s[i] <<endl;
                cout << "Validation failed\n";
                return;
            }
        }
        //2 espacio adelante
        if(s[0] == ' '){
            cout << "Validation failed\n";
            return;
        }
        //6 espacios conse
        repl(i,0,n-1){
            if(s[i] == ' ' and s[i+1] == ' '){
                cout << "Validation failed\n";
                return;
            }
        }
        //3 4 5
        // dbg(s);
        repl(i,0,n){
            //4 digito rodeado de solo digitos letras o espacios
            if(s[i] == ' '){
                continue;
            }
            
            string aux = "";
            bool isNum = 1;
            bool script = 0;
    
            while(i < n and s[i] != ' '){
                if(!nb.count(s[i])){
                    isNum = 0;
                    // dbg(s[i]);
                }
                if(isScript(s[i])){
                    script = 1;
                }
                aux+=s[i];
                i++;
            }   
            // dbg(aux);
            if(!isNum and !script){
                repl(k,0,aux.size()){
                    if(nb.count(s[k])){
                        
                        if(k > 0 and (!lt.count(aux[k-1]) and !nb.count(aux[k-1]))){
                            cout << "Validation failed\n";
                            return;
                        }
                        if(k < aux.size()-1 and (!lt.count(aux[k+1]) and !nb.count(aux[k+1]))){
                            cout << "Validation failed\n";
                            return;
                        }
                    }
                }
            }
            if(isNum and aux.size()>1 and aux[0] == '0'){
                cout << "Validation failed\n";
                return;
            }
            bool isLetra = 0;
            if(script){
                // dbg(t);
                // dbg(aux);
                if(aux.size() < 5){
                    cout << "Validation failed\n";
                    return;
                }
                int j = 0;
                string prim = "";
                bool isLetra = 0;
                while(j < aux.size() and (aux[j] != '^' and aux[j]!='_')){
                    prim+=aux[j];
                    j++;
                }
                // dbg(prim);
                if(prim.size()==1){
                    if(!lt.count(prim[0]) and !nb.count(prim[0])){
                        cout << "Validation failed\n";
                        return;
                    }
                }
                else{
                    repl(k,0,prim.size()){
                        if(!nb.count(prim[k])){
                            cout << "Validation failed\n";
                            return;
                        }
                    }
                }
                
                if(aux[j]!='^' and aux[j]!='_'){
                    cout << "Validation failed\n";
                    return;
                }
                j++;
                // dbg(aux);
                if(aux[j]!='{' or aux[aux.size()-1]!='}'){
                    cout << "Validation failed\n";
                    return;
                }
                j++;
                repl(k,j, aux.size()-1){
                    if(!nb.count(aux[k])){
                        cout << "Validation failed\n";
                        return;
                    }
                }
            }
            
        } 
    }
    cout << "Ok\n";
}
int main(){
    int t = 1;
    fast_io;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}