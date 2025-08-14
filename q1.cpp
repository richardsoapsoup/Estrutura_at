#include <iostream>
using namespace std;

int main(){
	
	
	int numero;
	cout << "Digite um numero na tela: ";
	cin >> numero;
	
	if (numero >= 0){
		
		cout << numero << " e positivo";
	} else{
		
		cout << numero << " e negativo";
	}
	
	return 0;
}
