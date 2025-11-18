#include <iostream>
using namespace std;

int main() {
    int vec[5];
    int opcion;
    bool llenado = false;

    do {
        cout << "===== MENU ARREGLO ======" << endl;
        cout << "1. Llenar arreglo" << endl;
        cout << "2. Mostrar arreglo" << endl;
        cout << "3. Cambiar valor del arreglo" << endl;
        cout << "4. Sumar valores del arreglo" << endl;
        cout << "5. Salir" << endl;
        cout << "Ingrese opcion: ";
        cin >> opcion;

        if(opcion == 1) {
            // Llenar arreglo
            for(int i = 0; i < 5; i++){
                cout << "Ingrese numero para posicion " << i << ": ";
                cin >> vec[i];
            }
            llenado = true;
            cout << "Arreglo llenado correctamente." << endl;
        } 
        else if(opcion == 2) {
            if(llenado) {
                cout << "Arreglo: " << endl;
                for(int i = 0; i < 5; i++)
                    cout << vec[i] << endl;
            } else cout << "Primero debe llenar el arreglo." << endl;
        } 
        else if(opcion == 3) {
            if(llenado) {
                int pos, nuevo;
                cout << "Ingrese la posicion a cambiar (0-4): ";
                cin >> pos;
                if(pos >= 0 && pos < 5) {
                    cout << "Ingrese el nuevo valor: ";
                    cin >> nuevo;
                    vec[pos] = nuevo;
                    cout << "Cambio realizado correctamente." << endl;
                } else cout << "Posicion fuera de rango." << endl;
            } else cout << "Primero debe llenar el arreglo." << endl;
        } 
        else if(opcion == 4) {
            if(llenado) {
                int suma = 0;
                for(int i = 0; i < 5; i++)
                    suma += vec[i];
                cout << "La suma de los valores es: " << suma << endl;
            } else cout << "Primero debe llenar el arreglo." << endl;
        } 
        else if(opcion == 5) cout << "Saliendo..." << endl;
        else cout << "Opcion incorrecta." << endl;

    } while(opcion != 5);

    return 0;
}
