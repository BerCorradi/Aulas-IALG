#include <iostream>

using namespace std;

int main(){
	int vetorA[5];
	int vetorB[5];
	int vetorC[10];
	int tamanhoC=0;
	
	for (int i=0; i<5; i++){
		cin >> vetorA[i];
		vetorC[i]=vetorA[i];
		tamanhoC++;
		}
		
	bool duplicado=false;
	
	for (int i=0; i<5; i++){
		cin >> vetorB[i];
		duplicado=false;
		for  (int j=0; j<tamanhoC; j++){
			if (vetorB[i]== vetorC[j]){
				duplicado = true;
				j=tamanhoC;
				}
		}
			if (!duplicado){
			vetorC[tamanhoC]=vetorB[i];
			tamanhoC++;
			}
	}
	for (int i=0; i<tamanhoC; i++){	
		cout << vetorC[i] << " ";
		}
	cout << endl;
	return 0;
}
