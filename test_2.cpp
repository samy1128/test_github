#include<iostream>
using namespace std;

int main(){
    int x,y,t;
    double resultado=1;
    cin >> x >> y;
    if(x==0 && y==0) cout << "resultado indefinido" << endl;
    if(x>0 && y==0) cout << "resultado = 1 " ;
    if(x>0 && y>0){
        for(int i=0; i<y; i++){
            resultado*=x;
        }
        cout << "el resultado es: " << resultado;
        }
}