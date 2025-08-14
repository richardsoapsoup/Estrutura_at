#include <iostream>
using namespace std;

int main() {
    int numero;
    cout << "Digite o valor do numero: ";
    cin >> numero;

    if (numero <= 0) {
        cout << "Numero deve ser maior que 0." << endl;
        return 0;
    }

    
    if (numero == 1 || numero == 2) {
        cout << "O " << numero << " termo da serie de Fibonacci e: 1" << endl;
        return 0;
    }

    int anterior = 1;
    int atual = 1;
    int proximo;

    for (int i = 3; i <= numero; i++) {
        proximo = anterior + atual;
        anterior = atual;
        atual = proximo;
    }

    cout << "O " << numero << " termo da serie de Fibonacci e: " << atual << endl;

    

    return 0;
}

