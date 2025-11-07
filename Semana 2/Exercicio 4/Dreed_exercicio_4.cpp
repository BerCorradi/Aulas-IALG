//código com erros.
//faça as correções necessárias e submeta para avaliação.

//using namespace std

//int main(){
    
	//cin >> largura;
	//cin >> altura;
	//float largura;
	//float altura;
	//cout >> largura/altura;
    
	//return 0;
	
#include <iostream>// codigo corrigido

using namespace std;

int main() {
    float largura, altura, area;
	cin >> largura;
	cin >> altura;
	
	area = altura*largura;

	cout << area << endl;
    
	return 0;
}
