#include <iostream>
using namespace std;

int main() {
    
    
    int numero;
    int numero2;
    

    cout << "Digite o primeiro numero (0 a 5): ";
    cin >> numero;
    cout << "Digite o segundo numero (0 a 5): ";
    cin >> numero2;
    
    int soma = numero + numero2;
    
    switch (soma){
    	case 0:
    		cout << "TOCANDO 0 - MEIO DIA";
    		break;
    	case 1:
    		cout << "TOCANDO 1 - ROCK NO SERTAO";
    		break;		
		case 2:
			cout << "TOCANDO 2 - SAGA DE UM VAQUEIRO";
    		break;
		case 3:	
			cout << "TOCANDO 3 -  BOTA PEGADO PAREA";
    		break;
		case 4:	
			cout << "TOCANDO 4 - PONTO FINAL";
    		break;
		case 5:	
			cout << "TOCANDO 5 - LUZ CAMERA ACAO";
    		break;
		case 6:	
			cout << "TOCANDO 6 - TOMA CONTA DE MIM";
    		break;
		
		case 7:	
			cout << "TOCANDO 7 - OLHA PRO CEU";
    		break;
		
		case 8:	
			cout << "TOCANDO 8 - OLHINHOS DE FOGUEIRA";
    		break;
		
		case 9:	
			cout << "TOCANDO 9 - RANCHEIRA";
    		break;
		
		case 10:
			cout << "TOCANDO 10 - AVOANTE";
    		break;	
			
		default:
			cout << "Valor invalido inserido";
    		break;			
	}
    
    
    return 0;
}
