#include <iostream>

using namespace std;

int main(){
	const int tam = 15;
	int cartela[tam][tam];
	
	for (int i = 0; i < tam; i++) {
		for (int j = 0; j < tam; j++) {
			cin >> cartela[i][j];
		}
	}
	int linha_tiro, coluna_tiro;
	for (int k=0;k<3;k++){
		cin >> linha_tiro >> coluna_tiro;
		int valor_atingido = cartela[linha_tiro][coluna_tiro];
		if (valor_atingido != 0){
			if (valor_atingido == 1){
				cout << "destroier" << endl;
			}else if(valor_atingido == 2){
				cout << "fragata" << endl;
			}else if(valor_atingido == 3){
				cout << "lancha" << endl;
			}
		}else{
			cout << "agua"<< endl;
		}
	}
	
return 0;
}
