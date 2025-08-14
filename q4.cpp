#include <iostream>
using namespace std;

int main() {
    int maior = -999999;
    int menor = 999999;
    int soma = 0;
    int numero;

    cout << "Digite um numero (0 para sair): ";
    cin >> numero;

    while (numero != 0) {
        
        if (numero > maior) {
            maior = numero;
        }
        if (numero < menor) {
            menor = numero;
        }

        
        soma += numero;

        
        cout << "Digite um numero (0 para sair): ";
        cin >> numero;
    }

    cout << "\nMaior numero: " << maior << endl;
    cout << "Menor numero: " << menor << endl;
    cout << "Soma: " << soma << endl;

    return 0;
}

