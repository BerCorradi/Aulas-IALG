#include <iostream>

using namespace std;

int main(){
	float vetor[16];
	float acumulador=0;
	int N;
	
	for (int i=0; i<16; i++){
		cin >> vetor[i];
		}
	cin >> N;
	
	for (int i=0; i<N; i++){
		acumulador+=vetor[i];
		}
	
	cout<<acumulador<<endl;
	return 0;
}
