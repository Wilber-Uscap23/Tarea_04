#include <iostream>
using namespace std;

main() {
   
   string nombre; //
   int dato;
   cout<<"Ingreso dato:";
   cin>>dato;
   cin.ignore(); 
   cout<<"Ingrese Nombre Completo:";
   getline(cin,nombre);
   
   cout<<nombre<<endl;


	system("pause");
	}