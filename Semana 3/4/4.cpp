#include <iostream>
#include <fstream>

using namespace std;

int main(){
	int n, d1,d2,d3, soma, prod;
	
	cin >> n;
	
	if (n<=100 or n>=999){
	}
	d1=n%10;
	d2=(n/10)%10;
	d3=(n/100)%10;
	soma = d1+d2+d3;
	prod = d1*d2*d3;
	ofstream saida("saida.txt");
	cout << soma << endl;
	saida << prod;
	return 0;
}
