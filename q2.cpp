#include <iostream>

using namespace std;

int main(){
	
	int numero;
	int numero2;
	cout << "Digite o primeiro numero: ";
	cin >> numero;
	cout << "Digite o segundo numero: ";
	cin >> numero2;
	
	if (numero > numero2){
		
		cout << numero << " e maior que o numero: " << numero2;
		
	} else{
		
		cout << numero2 << " e maior que o numero: " << numero;
	}
	
	return 0;
}
