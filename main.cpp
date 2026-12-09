/*
  Taller integrador — Parte B · Ejercicio 1
  Clase Rectangulo con atributos private, setters con validación y getters

  Compilar:
    g++ -std=c++17 parteB_ejercicio1_rectangulo.cpp -o parteB_ej1
    ./parteB_ej1
*/
#include <iostream>
using namespace std;

class Rectangulo {
private:
    double base;
    double altura;

public:
    void setBase(double b) {
        if (b > 0) {
            base = b;
        } else {
            base = 0;
        }
    }

    void setAltura(double h) {
        if (h > 0) {
            altura = h;
        } else {
            altura = 0;
        }
    }

    double getBase() const {
        return base;
    }

    double getAltura() const {
        return altura;
    }

    double area() const {
        return base * altura;
    }

    double perimetro() const {
        return 2 * (base + altura);
    }

    void imprimir() const {
        cout << "Rectangulo -> Base: " << getBase()
             << " | Altura: " << getAltura()
             << " | Area: " << area()
             << " | Perimetro: " << perimetro() << "\n";
    }
};

int main() {
    double b, h;
    cout << "Ingrese la base del rectangulo: ";
    cin >> b;
    cout << "Ingrese la altura del rectangulo: ";
    cin >> h;

    Rectangulo r;
    r.setBase(b);
    r.setAltura(h);

    cout << "\n";
    r.imprimir();
    return 0;
}