#include <bits/stdc++.h>
using namespace std;
int distanciaEntre(string a, string b){
  map<char, int> alfabeto;
  int posicion = 0;
  for (char letra = 'a'; letra <= 'z'; ++letra) {
    alfabeto[letra] = posicion++;
  }
  int al = a.length();
  int sumita = 0;
  for (int i = 0; i < al; ++i)
  {
    auto an = alfabeto.find(a[i]);
    auto bn = alfabeto.find(b[i]);
    int res = abs(an->second - bn->second);
    sumita = sumita + res;
  }
  return  sumita;

}
int main() {
  #ifndef ONLINE_JUDGE
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
  #endif
    int n;
    cin>>n;

    while(n--){
      int a,b;
      cin>>a>>b;
      string uwu;
      vector<string> v(a);
      vector<int> suma(a);
      for (int i = 0; i < a; ++i)
      {
        cin>>uwu;
        v[i] = uwu;
      }
      int mini = 100000;
      for (int i = 0; i < a-1; ++i)
      {
        for (int j = 0; j < a; ++j)
        {
          if(i != j){
            int dis = distanciaEntre(v[i], v[j]);
            if(dis < mini){
              mini = dis;
            }
          }

        }
      }
      cout<<mini<<"\n";
      
    }

    return 0;
}