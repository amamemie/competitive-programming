#include <bits/stdc++.h>
#include <cmath>
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

#include <bits/stdc++.h>
using namespace std;

struct Nodo {
    int dato;
    Nodo* izq;
    Nodo* der;
};

Nodo* crearNodo(int valor) {
    Nodo* nuevoNodo = new Nodo();

    nuevoNodo->dato = valor;
    nuevoNodo->izq = nullptr;
    nuevoNodo->der = nullptr;

    return nuevoNodo;
}

Nodo* generarYBuscarNivel(int n, int m, int nivelActual, int &nivelEncontrado) {
	if(nivelEncontrado != -1){
		return nullptr;
	}
    
    if (n > m) 
        return nullptr;

    if (n == m) {
        nivelEncontrado = nivelActual; 
        return crearNodo(n);
    }


    Nodo* nuevo = crearNodo(n);

    nuevo->izq = generarYBuscarNivel(n * 3, m, nivelActual + 1, nivelEncontrado);
    nuevo->der = generarYBuscarNivel(n * 2, m, nivelActual + 1, nivelEncontrado);

    return nuevo;
}
int n,m;
bool check = false;
int p = 0;
void dfs(int num, int pasos){
	if(num == m){
		check = true;
		p = pasos;
		return;
	}
	if(num < m){
		dfs(2*num,pasos+1);
		dfs(3*num,pasos+1);
	}
}


int main() {
    #ifndef ONLINE_JUDGE
        freopen("in.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
    #endif
    cin >> n >> m;
    //cout << n << " " << m << "\n";
    queue<pair<int,int>> q;
    //numero actual del nodo, pasos o profundidad
    q.push({n,0});
    //BFS
    while(!q.empty()){
    	auto act = q.front(); //devulve valor // x pasos
    	q.pop(); //elimina el frente
    	if(act.first == m){
    		cout << act.second << "\n"; //imprime los pasos minimos
    		return 0;
    	}
    	if(act.first < m){
    		q.push({2*act.first,act.second+1}); // sus hijos llegaran en x + 1 pasos
    		q.push({3*act.first,act.second+1});
    	}
    }
   	cout << "-1\n";

   	dfs(n,0);
   	if(check){
   		cout << p << "\n";
   	}
   	else{
   		cout << "-1\n";
   	}
    return 0;
}