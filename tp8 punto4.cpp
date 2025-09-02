#include <iostream>
using namespace std;

class CEmpleados {
private:
    int salario, horas;
    string nombre;

public:
    void inicializar();
    void imprimir();
    void aumento();

};
void CEmpleados::inicializar()
{
cout <<"Ingrese el nombre del empleado:";
cin>>nombre;
cout <<"Ingrese el salario: ";
cin >>salario;
cout<<"ingrese la cantidad de horas que trabaja por dia: ";
cin>>horas;
}
void CEmpleados::aumento()
{
	if(horas >= 8 && horas< 10){
		salario=salario+250000;
	}
	else if(horas>=10&& horas <12){
		salario=salario+300000;
	}
	else if (horas>=12){
		salario=salario+350000;
	}
}
void CEmpleados::imprimir()
{
cout<<"Nombre: "<<nombre<<endl;
cout<<"Salario final: "<<salario<<endl; 	
}

int main() {
    CEmpleados CEmpleados1;
    CEmpleados1.inicializar();
    CEmpleados1.aumento();
    CEmpleados1.imprimir();
    return 0;
}

