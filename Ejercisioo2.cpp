#include <iostream>
using namespace std;

int main() {
    double precios[8];
    double mayor, menor;
    double precio, descuento;
    string nombreProducto;

    for(int i = 0; i < 8; i++){
        cout << "Ingrese precio " << i+1 << ": ";
        cin >> precios[i];
    }

    mayor = menor = precios[0];
    for(int i = 1; i < 8; i++){
        if(precios[i] > mayor) mayor = precios[i];
        if(precios[i] < menor) menor = precios[i];
    }
    cout << "Mayor precio: " << mayor << endl;
    cout << "Menor precio: " << menor << endl;

    cout << "Programador: Mateo Andramunio" << endl;
    cout << "Curso: C++" << endl;

    cout << "Ingrese nombre del producto: ";
    cin >> nombreProducto;
    cout << "Ingrese precio del producto: ";
    cin >> precio;

    if(precio > 1000){
        descuento = precio * 0.10;
        precio = precio - descuento;
        cout << "Se aplico 10% de descuento: $" << descuento << endl;
    } else cout << "No aplica descuento." << endl;

    cout << "Precio final: $" << precio << endl;

    return 0;
}

