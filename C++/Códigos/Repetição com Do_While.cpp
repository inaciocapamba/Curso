#include <iostream>
using namespace std;

int main(){
	int idade;
	
	do{
		cout <<"Digite sua idade: ";
		cin >> idade;
		if(idade < 1){
		cout <<"ERRO. Tente novamente!\n";
		}
	}while(idade < 1);
	
	if(idade < 40){
		cout <<"Faltam " << (40 - idade) <<" anos para ter 40 anos. ";
	}else{
		cout <<"Voce ja esta com 40 anos";
	}
}
