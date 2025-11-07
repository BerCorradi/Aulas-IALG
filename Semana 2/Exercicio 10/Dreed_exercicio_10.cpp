#include <iostream>
#include <fstream>

using namespace std;

int main(){
	int dias, valorDia = 60;
	float vLiquido, vBruto , vImposto;
	ifstream entrada("entrada");
	 entrada >> dias;
	 entrada.close();
	 
	
	vBruto = valorDia*dias;
	vImposto = vBruto*0.08;
	vLiquido = vBruto-vImposto;
	
	ofstream saida ("saida");
	
	saida << "R$ " << vLiquido;
	saida.close();
    return 0;
}
