#include <iostream>

using namespace std;

int main(){
	float vetor[10];
	int contador=0;
	float negativo=0;
	
	for(int i=0; i <10; i++){
		cin >> vetor[i];
		float numAtual = vetor[i];
		if (numAtual >= 0){
			contador++;
		} else {
			negativo += numAtual;
			}
		}
		cout << contador << endl << negativo << endl;
		
	return 0;
	}
