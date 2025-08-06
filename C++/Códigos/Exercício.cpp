/*Crie um programa em C++ que lê dados do usuário como nome, idade, permitindo também que ele insira a quantidade de número que quiser e lhe permita 
escolher opções como: 1-ver a soma; 2-ver o produto; 3-ver o maior número; 4-Finalizar.*/

#include <iostream>
using namespace std;

int main(){
	string nome;
	int idade, n, cont, valor, soma, produto, maior, opcao;
	bool logico;
	soma = 0;
	maior = 0;
	produto = 1;
	logico = true;
	
	cout <<"Digite seu nome: ";
	cin >> nome;
	cout <<"Digite sua idade: ";
	cin >> idade;
	
	while(idade <= 0){
		cout <<"Erro. Digite novamente: ";
		cin >> idade;
	}
	
	cout <<"Digite a quantidade de numero: ";
	cin >> n;
	
	for(cont = 0; cont < n; cont++){
		cout <<"Digite o " << (cont + 1) << " numero: ";
		cin >> valor;
		soma += valor;
		produto *= valor;
		if(valor >= maior){
			maior = valor;
		}
	}
	
	cout <<"\n\tDADOS: \n" <<"USUARIO: "<<nome <<"\nIDADE: " <<idade;
	
	while(logico){
		cout <<"\n\n----------Escolha uma Opcao:-----------\n\t1-Ver a Soma.\n\tVer o Produto.\n\tVer o Maior Numero.\n\tFinalizar\n\tSua Opcao: ";
		cin >> opcao;
		if(opcao == 1){
			cout <<"\n\tSoma: " <<soma;
		}else{
			if(opcao == 2){
				cout <<"\n\tProduto: "<<produto;
			}else{
				if(opcao == 3){
					cout <<"\n\tMaior: "<<maior;
				}else{
					if(opcao == 4){
						cout <<"Programa Encerrado";
						logico = false;
					}else{
						cout <<"\n\tErro. Tente novamente!";
					}
				}
			}
		}
	}
}
