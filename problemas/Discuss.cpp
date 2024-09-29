#include<bits/stdc++.h>
#define ll long long 
#define pb push_back //v.pb();
#define fr(a,b) for(int i = a; i < b; i++)//for normal
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
#define rep(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 1000000007// nose
#define inf (1LL<<60) // un numero muy grande
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
#define prDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
#define goog(tno) cout << "Case #" << tno <<": " //imprime "Case#i : x"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
using namespace std;
 
   void init_code(){
       fast_io;
       #ifndef ONLINE_JUDGE
       freopen("in.txt", "r", stdin);
       freopen("out.txt", "w", stdout);
       #endif 
   }
   int main() {
    int n, m;
    cin >> n >> m;

    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // dp[i] guarda el puntaje máximo que puede obtener Debbie si lanza desde la casilla i
    vector<int> dp(n, 0);
    deque<int> dq;

    // Inicializamos el resultado con un valor muy bajo
    int maxScore = INT_MIN;

    // Recorremos el array de puntuaciones
    for (int i = 0; i < n; i++) {
        // Si hay elementos fuera de la ventana de longitud m, los removemos
        if (!dq.empty() && dq.front() < i - m) {
            dq.pop_front();
        }

        // Si no es la primera casilla, calculamos la diferencia de puntaje
        if (!dq.empty()) {
            dp[i] = a[i] - a[dq.front()];
        }

        // Actualizamos el puntaje máximo
        maxScore = max(maxScore, dp[i]);

        // Mantenemos el deque ordenado por puntajes mínimos
        while (!dq.empty() && a[dq.back()] >= a[i]) {
            dq.pop_back();
        }

        // Añadimos el índice actual al deque
        dq.push_back(i);
    }

    // Imprimimos el puntaje máximo que Debbie puede obtener
    cout << maxScore << endl;

    return 0;
}