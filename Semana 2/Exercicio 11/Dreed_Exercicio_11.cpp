#include <iostream>
#include <fstream>
#include <iomanip>

using namespace std;

int main() {
	double real, dolar, euro, libra;
	
	ofstream arquivo ("salario.txt");
	cin>>real;
	
	dolar = real / 2.13;
	euro = real / 2.84;
	libra = real / 3.34;
	
	arquivo << fixed << setprecision(2);
	
	arquivo << dolar << endl;
	arquivo << euro << endl;
	arquivo << libra << endl;
	
	arquivo.close();
	return 0;
}
