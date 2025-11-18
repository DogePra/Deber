#include <iostream>
using namespace std;

int main() {
    int opcion;
    int edad;
    int metodoPago;
    double precioBase, iva, ice, descuentoEdad, precioMensual;
    const double costoInstalacionBase = 120.0;
    string nombreServicio;

    do {
        cout << "CLARO EP" << endl;
        cout << "1. Telefonia Fija ($7.99)" << endl;
        cout << "2. TV Satelital ($28.50)" << endl;
        cout << "3. Internet Hogar ($18.00)" << endl;
        cout << "4. Salir" << endl;
        cout << "Ingrese la opcion: ";
        cin >> opcion;

        if(opcion >=1 && opcion <=3) {
            if(opcion == 1) { precioBase = 7.99; nombreServicio = "Telefonia Fija"; }
            else if(opcion == 2) { precioBase = 28.50; nombreServicio = "TV Satelital"; }
            else if(opcion == 3) { precioBase = 18.00; nombreServicio = "Internet Hogar"; }

            cout << "Ingrese la edad del cliente: ";
            cin >> edad;

            if(edad > 65) {
                descuentoEdad = precioBase * 0.5;
                cout << "Descuento tercera edad aplicado: " << descuentoEdad << endl;
            } else {
                descuentoEdad = 0;
            }
            precioBase -= descuentoEdad;

            iva = precioBase * 0.15; // IVA 15%
            if(opcion == 2) ice = precioBase * 0.15; 
            else ice = 0;

            precioMensual = precioBase + iva + ice;

            cout << "Ingrese metodo de pago de la instalacion:" << endl;
            cout << "1. Tarjeta de credito (50% descuento)" << endl;
            cout << "2. Efectivo (10% descuento)" << endl;
            cout << "3. Otro metodo (sin descuento)" << endl;
            cin >> metodoPago;

            double costoInstalacion = costoInstalacionBase;

            if(metodoPago == 1) costoInstalacion *= 0.5;
            else if(metodoPago == 2) costoInstalacion *= 0.9;

            cout << "RESUMEN" << endl;
            cout << "Servicio: " << nombreServicio << endl;
            cout << "Precio base: $" << precioBase + descuentoEdad << endl;
            cout << "Descuento tercera edad: $" << descuentoEdad << endl;
            cout << "IVA: $" << iva << endl;
            cout << "ICE: $" << ice << endl;
            cout << "Precio mensual a pagar (con impuestos): $" << precioMensual << endl;
            cout << "Costo final de instalacion: $" << costoInstalacion << endl;

        } else if(opcion == 4) {
            cout << "Saliendo del sistema.." << endl;
        } else {
            cout << "Opcion incorrecta, intente nuevamente." << endl;
        }

    } while(opcion != 4);

    return 0;
}
