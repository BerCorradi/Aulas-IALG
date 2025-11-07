#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

int main(){
	int mes1[5][3], mes2[5][3];
	
	ifstream entrada("vendas.txt");
	
	for (int i=0;i<5;i++){
		for (int j=0;j<3;j++){
		entrada >> mes1[i][j];
		}
	}
	for (int i=0;i<5;i++){
		for (int j=0;j<3;j++){
		entrada >> mes2[i][j];
		}
	}
	entrada.close();
	
	int bimestre[5][3];
	int mais_vendido=0;
	int total_lojas[3]={0};
	int total_produtos[5]={0};
	for (int i=0;i<5;i++){
		for (int j=0;j<3;j++){
		bimestre[i][j]=mes1[i][j]+mes2[i][j];
			if (bimestre[i][j] > mais_vendido){
			mais_vendido = bimestre[i][j];
			}
			total_lojas[j] += bimestre[i][j];
			total_produtos[i] +=bimestre[i][j];
		}
	}
	
	ofstream saida("saida.txt");
	
	for (int i=0;i<5;i++){
		for (int j=0;j<3;j++){
		saida << bimestre[i][j] << "\t";
		}
		saida << endl;
	}
	saida << mais_vendido << endl;
	for (int j=0;j<3;j++){
		saida << total_lojas[j] << " ";
	}
	saida << endl;
	
	for (int i=0;i<5;i++){
	saida << total_produtos[i] << " ";
	}
	cout << endl;
	
	saida.close();
	
	return 0;
}
