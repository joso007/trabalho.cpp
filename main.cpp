#include <iostream>
#include "Veiculo.h"
using namespace std;

int main() {
    int n;
    cout << "Quantos veiculos deseja cadastrar? ";
    cin >> n;

    Veiculo veiculos[n];

    for (int i = 0; i < n; i++) {
        string nome, placa, fabricante, cor;

        cin.ignore();

        cout << "\nVeiculo " << i + 1 << endl;

        cout << "Nome: ";
        getline(cin, nome);


        cout << "Placa: ";
        getline(cin, placa);

        cout << "Fabricante: ";
        getline(cin, fabricante);

        cout << "Cor: ";
        getline(cin, cor);

        veiculos[i].setDados(nome, placa, fabricante, cor);
    }

    cout << "\nLista de Veiculos:\n";
    for (int i = 0; i < n; i++) {
        veiculos[i].exibir();
    }

    return 0;
}
