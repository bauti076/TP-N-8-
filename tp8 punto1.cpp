#include <iostream>
using namespace std;

class clase {
private:
    int valor, i;


public:
    void inicializar();
    void repetir();
  

};
void clase::inicializar()
{
cout <<"Ingrese el valor:";
cin>>valor;

}
void clase::repetir()
{
cout<<"los numeros de antes del "<<valor<<" son:";
for(int i = 1; i <= valor; i++){
	cout<<i<<" ";
}
cout<<endl;
}
int main() {
    clase clase1;
    clase1.inicializar();
    clase1.repetir();
    return 0;
}
