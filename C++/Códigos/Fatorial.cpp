#include <iostream>
using namespace std;

int main(){
	int valor, fatorial, valorU;
	fatorial = 1;
	cout <<"\tEncontre o fatoria de: ";
	cin >> valor;
	valorU = valor;
	while(valor >= 1){
		fatorial *= valor;
		valor -= 1;
	}
	
	cout <<"\tFatorial de " << valorU << ": " <<fatorial;
}
