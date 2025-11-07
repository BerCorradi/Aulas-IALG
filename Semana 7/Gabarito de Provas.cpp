#include <iostream>

using namespace std;

int main(){
	char gabarito[10], aluno1[10], aluno2[10];
	int contador1=0, contador2=0;
	
	for (int i=0; i<10; i++){
		cin >> gabarito[i];
		}
		
	for (int i=0; i<10; i++){
		cin >> aluno1[i];
		if (aluno1[i]==gabarito[i]){
			contador1++;
			}
	}
	for (int i=0; i<10; i++){
		cin >> aluno2[i];
		if (aluno2[i]==gabarito[i]){
			contador2++;
		}
	}
	
	if(contador1<6){
		cout << contador1 << endl << "REPROVADO" << endl;
			}else{
		cout << contador1 << endl << "APROVADO" << endl;
			}
	if(contador2<6){
		cout << contador2 << endl << "REPROVADO" << endl;
			}else{
		cout << contador2 << endl << "APROVADO" << endl;
			}
	return 0;
}
