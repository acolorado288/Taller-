/*
  Taller integrador — Parte A · Ejercicio 2
  struct Producto + funciones externas + entrada con cin

  Compilar:
    g++ -std=c++17 parteA_ejercicio2_producto.cpp -o parteA_ej2
    ./parteA_ej2
*/
#include <iostream>
#include <string>
using namespace std;

struct Producto {
    string nombre;
    double precio;
    int stock;
};

void leer(Producto& p) {
    cout << "Ingrese el nombre del producto: ";
    getline(cin >> ws, p.nombre);
    cout << "Ingrese el precio: ";
    cin >> p.precio;
    cout << "Ingrese el stock inicial: ";
    cin >> p.stock;
}

void imprimir(const Producto& p) {
    cout << "Producto: " << p.nombre
         << " | Precio: " << p.precio
         << " | Stock: " << p.stock << "\n";
}

bool hayStock(const Producto& p) {
    return p.stock > 0;
}

bool vender(Producto& p, int cantidad) {
    if (cantidad <= 0) return false;
    if (cantidad > p.stock) return false;
    p.stock -= cantidad;
    return true;
}

int main() {
    Producto p;
    leer(p);
    cout << "\n";
    imprimir(p);

    if (!hayStock(p)) {
        cout << "El producto no tiene stock disponible.\n";
    }

    int cantidad;
    cout << "\nIngrese la cantidad a vender: ";
    cin >> cantidad;

    if (vender(p, cantidad)) {
        cout << "Venta OK\n";
    } else {
        cout << "Venta FALLIDA\n";
    }

    cout << "\n--- Producto actualizado ---\n";
    imprimir(p);
    return 0;
}