#include <bits/stdc++.h>
using namespace std;
const int N = 1e7;
int criba[N]; // vector estatico
int main() {
    for (int i = 0; i < N; i++)
    {
        criba[i] = 1;
    }
    criba[0] = 0;
    criba[1] = 0;
    //10^7
    for (int i = 2; i * i < N; i++){
        //ES PRIMO?
        if (criba[i] == 1) {
            for (int j = i * i; j < N; j += i) {
                criba[j] = 0;
            }
        }
    }
    
    int q; cin >> q;
    for (int i = 0; i < q; i++) // 10^7
    {
        int x; cin >> x;
        //1 representa si es primo
        //0 representa si NO es primo
        if(criba[x] == 1){ // 1
            cout << "PRIMO\n";
        }
        else{
            cout << "NO PRIMO\n";
        }
    }
}
// SI MI NUMERO ES MAYOR A 10^9 => RAIZ
// SI MI NUMERO ES MENOR A 10^7 Y TENEMOS VARIAS CONSULTAS => CRIBA
