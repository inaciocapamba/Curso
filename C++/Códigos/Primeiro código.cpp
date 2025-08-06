#include <iostream>
using namespace std;

int main(){
	//Declaração de Variáveis:
	float valorPremio, valorIndividual;
	int numeroVencedores;
	//Entrada de Dados (Leitura):
	cout <<"Digite o valor do Premio: ";
	cin >> valorPremio;
	cout <<"\nDigite o numero de vencedores: ";
	cin >> numeroVencedores;
	//Processamento:
	valorIndividual = (valorPremio/numeroVencedores);
	//Saída:
	cout <<"\nO valor de cada vencedor eh: " << valorIndividual;
}


