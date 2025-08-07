#include <iostream>
using namespace std;

const int Days = 7;
const int Products = 5;


void registerSales(int dailySales[Days][Products]) {
    string daysWeek[Days] = { "Lunes", "Martes", "Miercoles", "Jueves", "Viernes", "Sabado", "Domingo" };

    for (int i = 0; i < Days; i++) {
        cout << "Dia: " << daysWeek[i] << endl;
        for (int j = 0; j < Products; j++) {
            cout << "  Ingrese ventas del producto " << (j + 1) << ": ";
            cin >> dailySales[i][j];
        }
    }
}

void calculateTotalSales(int dailySales[Days][Products]) {
    string daysWeek[Days] = { "Lunes", "Martes", "Miercoles", "Jueves", "Viernes", "Sabado", "Domingo" };

    cout << "\nTotal de ventas por dia:\n";
    for (int i = 0; i < Days; i++) {
        int total = 0;
        for (int j = 0; j < Products; j++) {
            total += dailySales[i][j];
        }
        cout << daysWeek[i] << ": " << total << " Cantidad vendida" << endl;
    }
}

void calculateWeekProductSales(int dailySales[Days][Products]) {
    cout << "\nTotal de ventas por producto en la semana:\n";
    for (int j = 0; j < Products; j++) {
        int total = 0;
        for (int i = 0; i < Days; i++) {
            total += dailySales[i][j];
        }
        cout << "Producto " << (j + 1) << ": " << total << " Unidades vendidas" << endl;
    }
}

int main() {
    int dailySales[Days][Products];

    registerSales(dailySales);
    calculateTotalSales(dailySales);
    calculateWeekProductSales(dailySales);  

    return 0;
}
