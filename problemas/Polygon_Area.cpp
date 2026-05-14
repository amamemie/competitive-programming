#include<bits/stdc++.h>
using namespace std;
struct point
{
    long long x,y;
    point(){}
    point(long long x, long long y): x(x), y(y){}
    //resta de 2 puntos
    point operator - (point b){
        long long Nx = x - b.x;
        long long Ny = y - b.y;
        point nuevo(Nx,Ny);
        return nuevo;
    }
    //suma de 2 puntos
    point operator + (point b){
        long long Nx = x + b.x;
        long long Ny = y + b.y;
        point nuevo(Nx,Ny);
        return nuevo;
    }
    //producto por un escalar
    point operator * (long long num){
        int Nx = x * num;
        int Ny = y * num;
        point nuevo(Nx, Ny);
        return nuevo;
    }
    //producto cruz
    long long operator ^ (point b){
        long long area = (x * b.y) - (y * b.x);
        return area;
    }
    //verificar si esta a la izquierda
    long long left(point x, point y){
        point u = (y - x);
        point v = (*this - x);
        return (u^v); //0, +, -
    }

};

int main() { 
    int n; cin >> n;
    vector<point> v(n);
    for(int i = 0; i < n; i++){
        int x, y;
        cin >> x >> y;
        point u(x, y);
        v[i] = u;
    }
    long long ans = 0ll;
    for(int i = 2; i < n; i++){
        point x = v[i] - v[0];
        point y = v[i - 1] - v[0];
        long long area = x ^ y;
        ans += area;
    }
    cout << abs(ans) << "\n";
    
    
    return 0;   
}