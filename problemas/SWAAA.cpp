#include <bits/stdc++.h>
using namespace std;
int main(){
	#ifndef ONLINE_JUDGE
		freopen("in.txt", "r", stdin);
		freopen("out.txt", "w", stdout);
	#endif
    int N;
    cin >> N;
    
    vector<int> A(N);

    // Leer el array
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    // Ordenar el array
    sort(A.begin(), A.end());

    // Calcular el número total de pares
    long long total_pairs = (long long)N * (N - 1) / 2;

    // Contar pares con elementos iguales
    long long iguales = 0;
    long long count = 1;

    for (int i = 1; i < N; ++i) {
        if (A[i] == A[i-1]) {
            count++; // Contar cuántos elementos consecutivos son iguales
        } else {
            if (count > 1) {
                iguales += (count * (count - 1)) / 2; // Añadir los pares iguales
            }
            count = 1; // Reiniciar el contador
        }
    }
    // Contar el último grupo de elementos iguales
    if (count > 1) {
        iguales += (count * (count - 1)) / 2;
    }

    // Restar los pares con elementos iguales del total
    total_pairs -= iguales;

    // Imprimir el resultado
    cout << total_pairs << endl;

    return 0;
}
