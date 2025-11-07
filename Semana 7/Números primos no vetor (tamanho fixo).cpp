#include <iostream>
#include <math.h>

using namespace std;

int primo (int num){
	if (num <= 1){
		return 0;
		}
	int limite= (int)sqrt(num);
	for (int i = 2; i <= limite; i++) {
        if (num % i == 0) {
            return 0;
        }
	}
	return 1;
}

int main(){
	int vetor[9];

	for (int i=0; i<9; i++){
		cin >> vetor[i];
		if (primo(vetor[i])==1){
			cout << vetor[i] << " " << i << endl;
			}
		}

	return 0;
}
