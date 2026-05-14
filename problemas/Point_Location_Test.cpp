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
    int t; cin >> t;
    for (int i = 0; i < t; i++)
    {
        long long a,b;
        long long c,d;
        long long e,f;
        cin >> a >> b >> c >> d >> e >> f;
        point x(a,b);
        point y(c,d);
        point z(e,f);
        point u = y - x;
        point v = z - x;
        long long area = v^u;
        if(area < 0){
            cout << "LEFT\n";
        }
        else{
            if(area > 0){
                cout << "RIGHT\n";
            }
            else{
                cout << "TOUCH\n";
            }
        }

        
    }
    
    return 0;   
}