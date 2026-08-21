#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; cin >> n;
    // SI EL NUMERO ES MAYOR A 10^8
    // VERIFICAR SI UN NUMERO ES PRIMO CON RAIZ, EL MAXIMO NUMERO SQRT(N) <= 10^8
    int c = 0;
    for(int i = 2; i * i <= n; i++){
        if(n % i == 0){
            c++;
        }
    }
    if(c == 0){
        cout << "ES PRIMO\n";
    }
    else{
        cout << "NO ES PRIMO\n";
    }
}
