#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

int main () {
   float valorInicial, valorFinal;
   
   ifstream entrada ("entrada");
   entrada >> valorInicial;
   entrada.close();
   
   valorFinal = valorInicial-(valorInicial*0.09);
   
   cout << fixed << setprecision(1) << "R$ "<< valorFinal << endl;
	
   
   return 0;
}
