#include <iostream>
using namespace std;

int main() {
    
    
    float salario;

    cout << "Digite seu salario: ";
    cin >> salario;

    if (salario <= 280){
    	cout << "Salario antes: " << salario << endl;
    	cout << "Percentual aumentado: 20%" << endl;
    	cout << "Aumento de : " << salario * 0.2 << endl;
    	cout << "Salario com aumento: " << salario + salario * 0.2;
    	
    	
	} else if (salario > 280 && salario <= 700){
		
		cout << "Salario antes: " << salario << endl;
    	cout << "Percentual aumentado: 15%" << endl;
    	cout << "Aumento de : " << salario * 0.15 << endl;
    	cout << "Salario com aumento: " << salario + salario * 0.15;
		
		
	} else if (salario > 700 && salario < 1500){
		
		cout << "Salario antes: " << salario << endl;
    	cout << "Percentual aumentado: 10%" << endl;
    	cout << "Aumento de : " << salario * 0.1 << endl;
    	cout << "Salario com aumento: " << salario + salario * 0.1;
    	
	} else if (salario >= 1500){
		cout << "Salario antes: " << salario << endl;
    	cout << "Percentual aumentado: 5%" << endl;
    	cout << "Aumento de : " << salario * 0.05 << endl;
    	cout << "Salario com aumento: " << salario + salario * 0.05;
	}
    

    return 0;
}
