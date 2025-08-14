#include <iostream>
using namespace std;

int main() {
    
    int somapar = 0;
    int somaimpar = 0;
    int numero;

    cout << "Digite um numero (> 1000 para sair): ";
    cin >> numero;

    while (numero <= 1000) {
        
        if (numero % 2 == 0) {
            somapar += numero;
        }
        else if (numero % 2 != 0) {
            somaimpar += numero;
        }

        
        

        
        cout << "Digite um numero (> 1000 para sair): ";
        cin >> numero;
    }

    cout << "\nSoma par: " << somapar << endl;
    cout << "Soma impar: " << somaimpar << endl;
    

    return 0;
}
