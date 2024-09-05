#include <bits/stdc++.h>
using namespace std;

int sumaPalabra(string uwu){
  map<char, int> alfabeto;
  int posicion = 0;
  for (char letra = 'a'; letra <= 'z'; ++letra) {
    alfabeto[letra] = posicion++;
  }
  int suma = 0;
  for (char x : uwu)
  {
    auto uwu = alfabeto.find(x);
    suma = suma + uwu->second;
  }
  return suma;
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
        suma[i] = sumaPalabra(uwu);
      }
      int mini = -100000-1+2;
      for (int i = 0; i < a; ++i)
      {
        for (int j = 0; j < a; ++j)
        {
          if(suma[i] - suma[j] > mini && suma[i] - suma[j] < 0){
            mini = suma[i] - suma[j];
          }
        }
      }
      if(mini == -99999){
        cout<<0<<"\n";
      }
      else{
        cout<<mini*-1<<"\n";
      }
      
    }

    return 0;
}