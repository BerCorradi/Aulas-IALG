#include  <iostream>
#include <math.h>
#include <iomanip>
#include <fstream>

using namespace std;

int main() {
	ifstream entrada("notas.txt");
	float nota1, peso1, nota2, peso2, nota3, peso3, smediap, mediap;
	entrada >> nota1 >> peso1;
	entrada >> nota2 >> peso2;
	entrada >> nota3 >> peso3;
	
	entrada.close();
	
	smediap= (nota1*peso1)+(peso2*nota2)+(peso3*nota3);
	mediap= smediap/(peso1+peso2+peso3);
	
	ofstream saida("final.txt");
	saida << fixed << setprecision(2) << mediap << endl;
	
	saida.close();
	
	return 0;
}
