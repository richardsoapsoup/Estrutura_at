#include <iostream>
using namespace std;

int main() {
    bool primo;
    int numero;

    while (true) {
        cout << "Digite um numero (0 para sair): ";
        cin >> numero;

        if (numero == 0) {
            cout << "Encerrando..." << endl;
            break;
        }

        for (int i = 1; i < numero + 1; i++) {
            if (i != 1 && i != numero && numero % i == 0) {
                primo = false;
                break;
            } else {
                primo = true;
            }
        }

        if (primo == true) {
            cout << "E primo" << endl;
        } else {
            cout << "Nao e primo" << endl;
        }
    }

    return 0;
}

