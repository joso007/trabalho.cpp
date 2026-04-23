#ifndef VEICULO_H
#define VEICULO_H

#include <string>
using namespace std;

class Veiculo {
private:
    string nome;
    string placa;
    string fabricante;
    string cor;

public:
    void setDados(string n, string p, string f, string c);
    void exibir();
};

#endif
