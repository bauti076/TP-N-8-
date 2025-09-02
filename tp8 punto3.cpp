#include <iostream>
using namespace std;
class CNumeros {
private:
int valor, valor2, valor3;
int mayor, menor;


public:
void inicializar();
void minimo();
void maximo();
};
void CNumeros::inicializar()
{
cout <<"Ingrese el primer valor:";
cin>>valor;
cout <<"Ingrese el segundo valor: ";
cin >>valor2;
cout<<"ingrese el tercer valor: ";
cin>>valor3;
}
void CNumeros::maximo()
{
  int mayor = valor;

    if (valor2 > mayor) {
        mayor = valor2;
    }
    if (valor3 > mayor) {
        mayor = valor3;
    }
    cout << "El valor mayor es: " << mayor << endl;

}
void CNumeros::minimo()
{
  int menor = valor;

    if (valor2 < menor) {
        menor = valor2;
    }
    if (valor3 < menor) {
        menor = valor3;
    }
 cout << "El valor menor es: " << menor << endl;
}

int main()
{
CNumeros CNumeros1;
CNumeros1.inicializar();
CNumeros1.maximo();
CNumeros1.minimo();
return 0;
}
