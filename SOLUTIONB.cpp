#include "SolutionB.h"

int findProduct(string* productNames, int productCount, string name) {
    for (int i = 0; i < productCount; i++) {
        if (productNames[i] == name) {
            return i;
        }
    }
    return -1;
}

void addProduct(string*& productNames, double*& productPrices, int*& productStock,
    int& productCount, string name, double price, int qty) {

    int newCount = productCount + 1;

    string* newNames = new string[newCount];
    double* newPrices = new double[newCount];
    int* newStock = new int[newCount];

    for (int i = 0; i < productCount; i++) {
        newNames[i] = productNames[i];
        newPrices[i] = productPrices[i];
        newStock[i] = productStock[i];
    }

    newNames[productCount] = name;
    newPrices[productCount] = price;
    newStock[productCount] = qty;

    delete[] productNames;
    delete[] productPrices;
    delete[] productStock;

    productNames = newNames;
    productPrices = newPrices;
    productStock = newStock;

    productCount = newCount;
}

void updateStock(int* productStock, int index, int newQty) {
    if (index >= 0) {
        productStock[index] = newQty;
        cout << "Stock actualizado correctamente.\n";
    }
    else {
        cout << "El producto no existe.\n";
    }
}

void priceMinMax(double* productPrices, int productCount, double* minPrice, double* maxPrice) {
    if (productCount <= 0) return;

    *minPrice = productPrices[0];
    *maxPrice = productPrices[0];

    for (int i = 1; i < productCount; i++) {
        if (productPrices[i] < *minPrice) *minPrice = productPrices[i];
        if (productPrices[i] > *maxPrice) *maxPrice = productPrices[i];
    }
}

void salesMatrix(int productCount) {
    if (productCount <= 0) {
        cout << "No hay productos para registrar ventas.\n";
        return;
    }

    int** sales = new int* [7];
    for (int i = 0; i < 7; i++) {
        sales[i] = new int[productCount];
    }

    cout << "\nIngrese las ventas semanales\n";
    string days[7] = { "Lunes", "Martes", "Miercoles", "Jueves", "Viernes", "Sabado", "Domingo" };

    for (int i = 0; i < 7; i++) {
        cout << "Ventas del dia " << days[i] << ":\n";
        for (int j = 0; j < productCount; j++) {
            cout << "  Producto #" << j + 1 << ": ";
            cin >> sales[i][j];
        }
    }

    cout << "\nTOTAL DE VENTAS POR DIA\n";
    for (int i = 0; i < 7; i++) {
        int dayTotal = 0;
        for (int j = 0; j < productCount; j++) {
            dayTotal += sales[i][j];
        }
        cout << days[i] << ": " << dayTotal << " unidades\n";
    }

    cout << "\nTOTAL DE VENTAS POR PRODUCTO\n";
    for (int j = 0; j < productCount; j++) {
        int prodTotal = 0;
        for (int i = 0; i < 7; i++) {
            prodTotal += sales[i][j];
        }
        cout << "Producto #" << j + 1 << ": " << prodTotal << " unidades\n";
    }

    for (int i = 0; i < 7; i++) {
        delete[] sales[i];
    }
    delete[] sales;
}

void showInventory(string* productNames, double* productPrices, int* productStock, int productCount) {
    if (productCount == 0) {
        cout << "\nEl inventario esta vacio.\n";
        return;
    }

    cout << "\n";
    cout << left << setw(20) << "Nombre"
        << setw(15) << "Precio"
        << setw(10) << "Stock" << endl;

    for (int i = 0; i < productCount; i++) {
        cout << left << setw(20) << productNames[i]
            << setw(15) << productPrices[i]
            << setw(10) << productStock[i] << endl;
    }
}

void freeAll(string* productNames, double* productPrices, int* productStock) {
    delete[] productNames;
    delete[] productPrices;
    delete[] productStock;
}