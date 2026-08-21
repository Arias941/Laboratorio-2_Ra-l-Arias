#include <iostream>
#include "SolutionA.h"
#include "SolutionB.h"

using namespace std;

int main() {
    string* productNames = nullptr;
    double* productPrices = nullptr;
    int* productStock = nullptr;
    int productCount = 0;

    int option = 0;

    do {
        cout << "\nGESTOR DE INVENTARIO - LAB #2\n";
        cout << "1. Agregar Producto\n";
        cout << "2. Buscar Producto\n";
        cout << "3. Actualizar Stock\n";
        cout << "4. Ver Precio Minimo y Maximo\n";
        cout << "5. Mostrar Inventario\n";
        cout << "6. Registrar/Ver Matriz de Ventas\n";
        cout << "7. Salir\n";
        cout << "Ingrese una opcion: ";
        cin >> option;

        if (option == 1) {
            string name;
            double price;
            int qty;

            cout << "Nombre del producto: ";
            cin >> name;
            cout << "Precio: ";
            cin >> price;
            cout << "Cantidad en stock: ";
            cin >> qty;

            addProduct(productNames, productPrices, productStock, productCount, name, price, qty);
            cout << "Producto agregado con exito.\n";

        }
        else if (option == 2) {
            string name;
            cout << "Nombre del producto a buscar: ";
            cin >> name;

            int index = findProduct(productNames, productCount, name);
            if (index != -1) {
                cout << "Producto encontrado en el indice " << index << ".\n";
            }
            else {
                cout << "Producto no encontrado.\n";
            }

        }
        else if (option == 3) {
            string name;
            cout << "Nombre del producto a actualizar: ";
            cin >> name;

            int index = findProduct(productNames, productCount, name);
            if (index != -1) {
                int newQty;
                cout << "Ingrese la nueva cantidad de stock: ";
                cin >> newQty;
                updateStock(productStock, index, newQty);
            }
            else {
                cout << "El producto no existe.\n";
            }

        }
        else if (option == 4) {
            if (productCount > 0) {
                double minP, maxP;
                priceMinMax(productPrices, productCount, &minP, &maxP);
                cout << "Precio minimo: " << minP << endl;
                cout << "Precio maximo: " << maxP << endl;
            }
            else {
                cout << "No hay productos registrados.\n";
            }

        }
        else if (option == 5) {
            showInventory(productNames, productPrices, productStock, productCount);

        }
        else if (option == 6) {
            salesMatrix(productCount);

        }
        else if (option == 7) {
            cout << "Liberando memoria y saliendo del programa...\n";
            freeAll(productNames, productPrices, productStock);
        }
        else {
            cout << "Opcion invalida, intente de nuevo.\n";
        }

    } while (option != 7);

    return 0;
}