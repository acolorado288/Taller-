/*
  Taller integrador — Parte B · Ejercicio 2
  Clase CuentaBancaria con encapsulamiento y validación de operaciones

  Compilar:
    g++ -std=c++17 parteB_ejercicio2_cuenta.cpp -o parteB_ej2
    ./parteB_ej2
*/
#include <iostream>
#include <string>
using namespace std;

class CuentaBancaria {
private:
    string titular;
    double saldo;

public:
    void setTitular(const string& t) {
        titular = t;
    }

    void setSaldoInicial(double s) {
        if (s < 0) {
            saldo = 0;
        } else {
            saldo = s;
        }
    }

    string getTitular() const {
        return titular;
    }

    double getSaldo() const {
        return saldo;
    }

    void depositar(double monto) {
        if (monto > 0) {
            saldo += monto;
        }
    }

    bool retirar(double monto) {
        if (monto <= 0) return false;
        if (monto > saldo) return false;
        saldo -= monto;
        return true;
    }

    void imprimir() const {
        cout << "Titular: " << getTitular()
             << " | Saldo: " << getSaldo() << "\n";
    }
};

int main() {
    string titular;
    double saldoInicial, montoDeposito, montoRetiro;

    cout << "Ingrese el titular de la cuenta: ";
    getline(cin >> ws, titular);
    cout << "Ingrese el saldo inicial: ";
    cin >> saldoInicial;

    CuentaBancaria cuenta;
    cuenta.setTitular(titular);
    cuenta.setSaldoInicial(saldoInicial);

    cout << "Ingrese el monto a depositar: ";
    cin >> montoDeposito;
    cuenta.depositar(montoDeposito);

    cout << "Ingrese el monto a retirar: ";
    cin >> montoRetiro;
    if (cuenta.retirar(montoRetiro)) {
        cout << "Retiro exitoso\n";
    } else {
        cout << "Retiro fallido (monto invalido o saldo insuficiente)\n";
    }

    cout << "\n--- Estado final de la cuenta ---\n";
    cuenta.imprimir();
    return 0;
}