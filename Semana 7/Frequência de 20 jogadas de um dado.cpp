#include <iostream>

using namespace std;

int main(){
	int dado[20];
	float contador[6] = {0,0,0,0,0,0};
	
	for(int i=0; i<20; i++){
		cin >> dado[i];
			}
	for (int j=0; j<6; j++){
		for(int i=0; i<20; i++){
			if(dado[i]==j+1){
				contador[j]++;
				}
			}
		}
	cout << "1: " << contador[0]/20 << endl;
	cout << "2: " << contador[1]/20 << endl;
	cout << "3: " << contador[2]/20 << endl;
	cout << "4: " << contador[3]/20 << endl;
	cout << "5: " << contador[4]/20 << endl;
	cout << "6: " << contador[5]/20 << endl;
	
	return 0;
}
