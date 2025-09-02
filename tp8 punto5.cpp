#include <iostream>
using namespace std;

class CNumeros {
private:
    int entero;

   
    bool esPerfecto(int num) {
        return sumaDivisores(num) == num;
    }


    int sumaDivisores(int num) {
        int suma = 0;
        for (int i = 1; i <= num / 2; i++) {
            if (num % i == 0) {
                suma += i;
            }
        }
        return suma;
    }

   
    void mostrarDivisores(int num) {
        cout << num << " = ";
        bool primero = true;
        for (int i = 1; i <= num / 2; i++) {
            if (num % i == 0) {
                if (!primero) {
                    cout << " + ";
                }
                cout << i;
                primero = false;
            }
        }
        cout << endl;
    }

public:
    void inicializar();
    void repetir();
};

void CNumeros::inicializar() {
    cout << "Ingrese el valor: ";
    cin >> entero;
}

void CNumeros::repetir() {
    cout << "Los numeros perfectos hasta " << entero << " son:\n";

    bool hayPerfectos = false;
    for (int i = 2; i <= entero; i++) {
        if (esPerfecto(i)) {
            mostrarDivisores(i);
            hayPerfectos = true;
        }
    }

    if (!hayPerfectos) {
        cout << "Ninguno\n";
    }
}

int main() {
    CNumeros CNumeros1;
    CNumeros1.inicializar();
    CNumeros1.repetir();
    return 0;
}
