#include <iostream>
using namespace std;

int main(){
	
	float nota1, nota2, media;
	
	cout <<"Primeira Nota: ";
	cin >> nota1;
	cout <<"Segunda Nota: ";
	cin >> nota2;
	media = (nota1 + nota2)/2
	
	if (media >= 7 ) 
	{
		cout <<"Aprovado(a)";
	}else{
		if(media >= 5)
			cout <<"Esta de PF";
		else
			cout <<"Está Reprovado";
	}		
	system("Pause");
	cout <<"Media : " << media;
}
