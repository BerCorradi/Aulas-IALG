#include <iostream>
#include <iomanip>
using namespace std;

int main() {
	
	float b,h,a,L;
	cin >> b >> h;
	
	a = b*h;
	
	L= (a*3)/2;
	
	cout << fixed <<  setprecision(2) << L << " Litros" << endl;
	
    return 0;
}
