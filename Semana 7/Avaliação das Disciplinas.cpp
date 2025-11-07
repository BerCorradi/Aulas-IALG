#include <iostream>

using namespace std;

int main(){
	float vetor[9];
	float contador[5] = {0,0, 0, 0, 0};
	
	for  (int i=0; i<9;i++){
		cin >> vetor[i];
	}
	
	for(int j=0; j<5; j++){
		for  (int i=0; i<9;i++){
		if (vetor[i]==j+1){
			contador[j]++;
			}
		}
	}
		
		
	cout << "5: " << contador[4]/9 << endl;
	cout << "4: " << contador[3]/9 << endl;
	cout << "3: " << contador[2]/9 << endl;
	cout << "2: " << contador[1]/9 << endl;
	cout << "1: " << contador[0]/9 << endl;
	return 0;
}
