#include <iostream>
using namespace std;

int main(){
const int max = 100;
int numeros[max];
int numero, cantidad = 0;
double suma = 0;
    
cout<<"Digite numeros (0 para terminar):" << endl;
    
for(int i = 0; i<max; i++){
cout<<"Numero "<<(i + 1)<<": "; cin>>numero;
        
if(numero==0){
break;
}
numeros[i] = numero;
suma = suma+numero;
cantidad++;
}

cout<<"Cantidad de numeros: "<<cantidad<<endl;
cout<<"Suma total: "<<suma<<endl;
float promedio;

if(cantidad > 0){
promedio = suma / cantidad;
}else{
promedio = 0;
}

cout<<"Promedio: "<<promedio<<endl;
    return 0;
}
