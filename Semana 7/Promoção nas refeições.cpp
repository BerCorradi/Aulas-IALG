#include <iostream>
#include <string>

using namespace std;

void entradaNomes(string vetor[]){
	for (int i=0; i<10; i++){
		cin >> vetor[i];
	}
}

void entradaRef(int vetor[]){
	for (int i=0; i<10; i++){
		cin >> vetor[i];
	}
}
void saida(string nomes[], int refeicao[]){
	for (int i=0; i<10;i++){
		int gratis=0; 
		gratis=refeicao[i]/11; 
		refeicao[i]=refeicao[i]-gratis;
		
		cout << nomes[i] << " " << refeicao[i]<< endl;
		
		}
	}
int main(){
	string nomes[10];
	int refeicao[10];
	
	entradaNomes(nomes);
	entradaRef(refeicao);
	saida(nomes, refeicao);
	return 0;
}
