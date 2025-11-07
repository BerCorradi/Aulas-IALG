#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

int main() {
    float a, b, area;

    ifstream entrada("triangulo.txt");
		entrada >> a;
		entrada >> b;
		entrada.close();
    
     area = (a * b) / 2.0;
    
    ofstream saida("saida.txt");
		saida << fixed << setprecision(3) << area << endl;
		saida.close();
    
    return 0;
}
