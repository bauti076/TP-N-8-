#include <iostream>
using namespace std;
class clase {
private:
int valor, valor2;


public:
void inicializar();
void imprimir(); //lo puse en publico ya que en privado no lo pude resolver
};
void clase::inicializar()
{
cout <<"Ingrese el primer valor:";
cin>>valor;
cout <<"Ingrese el segundo valor: ";
cin >>valor2;
}
void clase::imprimir()
{
	if(valor>valor2)
	{
		cout<<"el numero mayor es "<<valor<<endl;
	}
	else
	{
		cout<<"el numero mayor es "<<valor2<<endl;
	}
}
int main()
{
clase clase1;
clase1.inicializar();
clase1.imprimir();
return 0;
}
