#include <iostream>
using namespace std;

double calcularDescuento(double precioBase, double porcentaje){
    return precioBase * porcentaje / 100;
}

double calcularTotalPagar(double precioBase, double porcentajeFidelidad, double porcentajePromocional){
    double descuentoFidelidad = calcularDescuento(precioBase, porcentajeFidelidad);
    double descuentoPromocional = calcularDescuento(precioBase, porcentajePromocional);
    double total = precioBase - descuentoFidelidad - descuentoPromocional;
    return total;
}

int main(){
    double precioBase, porcentajeFidelidad, porcentajePromocional, totalPagar;

    cout << "Ingrese el precio base del plan mensual: ";
    cin >> precioBase;

    cout << "Ingrese el porcentaje de descuento por fidelidad: ";
    cin >> porcentajeFidelidad;

    cout << "Ingrese el porcentaje de descuento promocional: ";
    cin >> porcentajePromocional;

    totalPagar = calcularTotalPagar(precioBase, porcentajeFidelidad, porcentajePromocional);

    cout << "El monto final a pagar es: $" << totalPagar << endl;

    return 0;
}
