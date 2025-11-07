#include <iostream>
#include <fstream>
#include <iomanip>
#include <math.h>

using namespace std;

int main() {
	double x;
	cin >> x;
	ofstream  saida ("saida.txt");
	
	int parte_inteira = static_cast<int>(x);
    double parte_fracionaria = x - parte_inteira;
    double arredondado_baixo = floor(x);
    double arredondado_cima = ceil(x);
    double arredondado_round = round(x);
    
    saida << parte_inteira << endl;
    saida << fixed << setprecision(10) << parte_fracionaria << endl;
    saida << static_cast<int>(arredondado_baixo) << endl;
    saida << static_cast<int>(arredondado_cima) << endl;
    saida << static_cast<int>(arredondado_round) << endl;
    
    saida.close();
	
	return 0;
}
