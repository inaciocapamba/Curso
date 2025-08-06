#include <iostream>
using namespace std;

int main(){
	int dia;
	cout <<"Digite um numero (Correspondendo ao dia da semana): ";
	cin >> dia;
	
	switch(dia){
		case 1: cout <<"n\Domingo\n";
			break;
		case 2: cout <<"\nSegunda\n";
			break;
		case 3: cout <<"\nTerça\n";
			break;
		case 4: cout <<"\nQuarta\n";
			break;
		case 5: cout <<"\nQuinta\n";
			break;
		case 6: cout <<"\nSexta\n";
			break;
		case 7: cout <<"\nSabado\n";
			break;
		default: cout <<"\nOpcao Invalida\n";
	}
	cout<<"\nFim do Programa\n";
	system ("Pause");
}
