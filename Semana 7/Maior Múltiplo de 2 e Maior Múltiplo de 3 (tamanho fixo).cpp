#include <iostream>

using namespace std;

void imprimirVetor(const int vetor[], int tamanho){
	for (int i= 0; i < tamanho; i++){
		cout << vetor[i];
		if (i < tamanho-1){
			cout << " ";
			}
		}
		cout << endl;
	}

int main(){
	int M2=0, M3=0;
	const int N=10;
	
	int lerVetor[N];
	int vetorM2[N];
	int vetorM3[N];
	
	int maiorM2=0, maiorM3=0;
	bool firstM2=true, firstM3 = true;

	for (int i=0; i< N; i++){
		cin >> lerVetor[i];
		
		int numAtual = lerVetor[i];
		
		if (numAtual%2==0){
			vetorM2[M2]=numAtual;
			if (firstM2 or maiorM2 < numAtual){
				maiorM2 = numAtual;
				firstM2 = false;
				}
				M2++;
			}
			
		if (numAtual%3==0){
			vetorM3[M3]=numAtual;
			if (firstM3 or maiorM3 < numAtual){
				maiorM3 = numAtual;
				firstM3 = false;
				}
			M3++;
			}
		}

	imprimirVetor(vetorM2, M2);
	cout << maiorM2 << endl;
	imprimirVetor(vetorM3, M3);
	cout <<maiorM3 << endl;
	
		return 0;
	}
