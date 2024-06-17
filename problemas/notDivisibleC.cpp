#include <bits/stdc++.h>
using namespace std;

int divin(int n, int k) {
    int bloques_completos = k / (n - 1);
    int resto = k % (n - 1);

    // Si el resto es 0, significa que el k-ésimo número está justo antes de un número divisible por n
    if (resto == 0) {
        return bloques_completos * n - 1;
    } else {
        return bloques_completos * n + resto;
    }
}

int main() {
    #ifndef ONLINE_JUDGE
        freopen("in.txt", "r", stdin);
        freopen("out.txt", "w", stdout);
    #endif
    int pa;
    cin >> pa;
    for (int i = 0; i < pa; ++i) {
        int n, k;
        cin >> n >> k;
        int res = divin(n, k);
        cout << res << " \n";
    }
    return 0;
}

/*


#include <bits/stdc++.h>
using namespace std;
int divin(int n, int k){
	int count = 0;
	int respuesta;
	int i = 0;
	while(count != k)
	{
		i++;
		if(i%n != 0){
			count++;
			if(count == k){
				respuesta = i;
			}
		}
	}
	return(respuesta);
}
int main(){
	
	#ifndef ONLINE_JUDGE
		freopen("in.txt", "r", stdin);
		freopen("out.txt", "w", stdout);
	#endif

	int pa;
	cin>>pa;
	for (int i = 0; i < pa; ++i)
	{
		int n, k;
		cin>>n>>k;
		int res = divin(n, k);
		cout<<res<<" \n";
	}
	return 0;
}

*/