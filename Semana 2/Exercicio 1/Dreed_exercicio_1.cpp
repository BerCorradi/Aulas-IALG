#include <iostream>
#include <math.h>

using namespace std;

int main(){

	float a, quadr, cubo, raiz;
	cin >> a;
	
	quadr = pow(a,2);
	cubo = pow(a,3);
	raiz = sqrt(a);
	
	cout <<  quadr << endl << cubo << endl << raiz << endl;

	return 0;
}
