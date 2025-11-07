#include <iostream>

using namespace std;

int main(){
	const int N=6;
	int matriz_zero[N][N];
	for (int i=0;i<N;i++){
		for (int j=0;j<N;j++){
		cin >> matriz_zero [i][j];
		}
	}
	int matriz_noventa[N][N];
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
        matriz_noventa[j][N-1-i] = matriz_zero[i][j];
		}
	}
	for (int i = 0; i < N; i++) {
		for (int j = 0; j < N; j++) {
		cout << matriz_noventa[i][j] << " ";
		}
	cout << endl;
	}
return 0;
}
