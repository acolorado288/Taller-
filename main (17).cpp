/*
  Taller integrador — Parte A · Ejercicio 1
  struct Estudiante + funciones externas + entrada con cin

  Compilar:
    g++ -std=c++17 parteA_ejercicio1_estudiante.cpp -o parteA_ej1
    ./parteA_ej1
*/
#include <iostream>
#include <string>
using namespace std;

struct Estudiante {
    string nombre;
    string codigo;
    double nota;
};

void leer(Estudiante& e) {
    cout << "Ingrese el nombre del estudiante: ";
    getline(cin >> ws, e.nombre);
    cout << "Ingrese el codigo: ";
    getline(cin >> ws, e.codigo);
    cout << "Ingrese la nota: ";
    cin >> e.nota;
}

void imprimir(const Estudiante& e) {
    cout << "Estudiante: " << e.nombre
         << " | Codigo: " << e.codigo
         << " | Nota: " << e.nota << "\n";
}

bool aprobo(const Estudiante& e) {
    return e.nota >= 3.0;
}

int main() {
    Estudiante e;
    leer(e);
    cout << "\n";
    imprimir(e);
    cout << (aprobo(e) ? "Aprobó\n" : "No aprobó\n");
    return 0;
}