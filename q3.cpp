#include <iostream>

using namespace std;

int main(){
	
	string letra;
	
	cout << "Digite uma letra: ";
	cin >> letra;
	
	
	if (letra == "M" || letra == "m"){
		
		cout << "Masculino";
		
	} else if (letra == "F" || letra == "f"){
		
		cout << "Feminino";
	} else{
		
		cout << "Sexo invalido";
	}
	
	return 0;
}
