#include <iostream>

using namespace std;

int main(){
	int vetor[15];
	int maiorNum=0;
	for (int i=0; i<15; i++){
		cin >> vetor[i];
		if(maiorNum<vetor[i]){
			maiorNum=vetor[i];
		}
	}
	
	for (int i=0; i<15; i++){
	vetor[i]=vetor[i]/maiorNum;
	cout << vetor[i] << " ";
}
	cout << endl;
	
	return 0;
}
