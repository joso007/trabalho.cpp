#include <iostream>
#include "Veiculo.h"
using namespace std;

void Veiculo::setDados(string n, string p, string f, string c) {
    nome = n;
    placa = p;
    fabricante = f;
    cor = c;
}

void Veiculo::exibir() {
    cout << "Nome: " << nome << endl;
    cout << "Placa: " << placa << endl;
    cout << "Fabricante: " << fabricante << endl;
    cout << "Cor: " << cor << endl;
    cout << "------------------------" << endl;
}
