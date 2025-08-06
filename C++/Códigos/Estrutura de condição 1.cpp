#include <iostream>
using namespace std;

int main(){
	int numero;
	int i = 1;
	cout <<"\n\tDigite um numero para ver sua tabuada: ";
	cin >> numero;
	while(i <= 10){
		cout <<"\n\t"<< numero << "X" << i << "=" << (numero*i);
		i++; 
	}

}
