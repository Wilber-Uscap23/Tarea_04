#include <iostream>
using namespace std;

main() {
    int tam=0,suma=0,promedio=0;
    cout<<"Cuantos notas desea ingresar:";
    cin>>tam; // 5 
     int notas[tam];
      for(int i=0;i<tam;i++){
      	 cout<<"ingrese nota "<<i<<":";
      	 cin>>notas[i];
	  }
		
	 for(int i=0;i<tam;i++){
	 	 suma += notas[i];
	 }
	 promedio = suma / tam;
	 cout<<"El promedio es: "<<promedio<<endl;
	system("pause");
	}