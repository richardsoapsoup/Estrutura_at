#include <iostream>


using namespace std;

int main(){
	int numero;
	int quanto;
	cout << "Digite qual numero voce quer ver a tabuada: ";
	cin >> numero;
	cout << "Digite ate quanto: ";
	cin >> quanto;
	cout << "======= Tabuada do " << numero << " ========" << endl;
	
	for (int i = 0; i < quanto + 1; i++){
		
		
		cout << numero << " X " << i << " = " << numero * i << endl; 
	}
	cout << "======= Tabuada do " << numero << " ========" << endl;
	
	
	return 0;
	
}

