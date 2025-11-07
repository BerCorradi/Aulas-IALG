#include <iostream>

using namespace std;

int main(){
	const int tam = 4;
	float custos[tam][tam];
	
	for (int i=0;i<tam;i++){
		for (int j=0;j<tam;j++){
		 cin >> custos[i][j];
		}
	}
	int num_cidades;
	int vetor[num_cidades];
	
	cin >> num_cidades;
	for (int i=0;i<num_cidades;i++){
		cin >> vetor[i];
		}
	float valor_total=0;
	for (int i = 0; i < num_cidades - 1; i++) {
    int partida = vetor[i];
    int chegada = vetor[i+1];
    valor_total+=custos[partida][chegada];
	}
	cout<<valor_total<<endl;
return 0;
}
