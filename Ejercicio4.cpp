#include <iostream>
using namespace std;
int main(){
	
int datos[8] = {8, 9, 3, 6, 7, 1, 4, 2};
int numero, encontrado=0;
    
cout<<"Digite un numero a buscar: "; cin>>numero;
    
for(int i = 0; i < 8; i++){
if(datos[i] == numero){
cout<<"El numero se encuentra en la posicion "<<i<<endl;
encontrado = 1;
break;
}
}
    
if(encontrado == 0){
cout<<"El numero no existe."<<endl;
}
    
return 0;
}
