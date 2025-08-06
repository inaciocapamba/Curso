#include <iostream>
using namespace std;

int main(){
	int n, cont, soma, valor;
	soma = 0;
	cout <<"\tDigite a quantidade de numeros a serem lidos: ";
	cin >> n;
	for(cont = 1; cont <= n; cont++ ){
		cout <<"\tDigite um numero: ";
		cin >> valor;
		soma += valor;
	}
	cout <<"Soma de todos os valores: " << soma;
}
