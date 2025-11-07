#include <iostream>

using namespace std;

int main(){
	int vetor[10];
	bool continuar= true;
	int contador=0;
	for(int i=0; i<10; i++){
		cin >> vetor[i];
	}
	
	while (continuar){
		continuar = false;
		for(int i=0; i<10; i++){
			vetor[i] -= 1;
			if (vetor[i]==0){
				contador++;
				continuar=true;
				}
			}
		}
	cout<< contador << endl;
	return 0;
}
