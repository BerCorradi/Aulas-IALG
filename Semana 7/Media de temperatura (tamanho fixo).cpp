#include <iostream>

using namespace std;

int main(){
	double vetor[7];
	double media, maiorT=0, acumulador=0, contador=0;
	
	int t=0;
	
	for (int i=0; i<7; i++){
		cin >> vetor[i];
			if (i<7){
			acumulador += vetor[i];
			}
	}

	media = acumulador/7;
	
	while (t<7){
		if (vetor[t] > media){
			contador++;
			}
			t++;
		}
		
	for (int i=0; i<7; i++){
		if (vetor[i] > maiorT){
			maiorT = vetor[i];
			}
	}
		
	cout << media << endl << contador << endl << maiorT << endl;
		
	return 0;
}
