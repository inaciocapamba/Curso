#include <iostream>
using namespace std;

int main(){
	int idade;
	cout <<"Digite sua idade: ";
	cin >> idade;
	while(idade < 1){
		cout <<"ERRO\n";
		cout <<"Digite novamente: ";
		cin >> idade;
	}
	if(idade < 40){
		cout <<"Faltam " << (40 - idade) <<" anos para ter 40 anos. ";
	}else{
		cout <<"Voce ja esta com 40 anos";
	}
}
