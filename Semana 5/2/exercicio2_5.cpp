#include <iostream>
#include <fstream>

using namespace std;

int main(){
	int trian, n, n1;
	ifstream entrada("entrada.txt");
	entrada >> n;
	entrada.close();
	
	n1= n+1;
	trian = n*n1/2;
	
	ofstream saida("saida.txt");
	
	saida<<trian<<endl;
	
	return 0;
	
	}
