#include <windows.h>
#include <iostream>

using namespace std;

float  reais, estrangeira, valor_cambio;
int main() {
	SetConsoleOutputCP (65001);
	cout << "Quantos reais você quer trocar? \n";
	cin >> reais;
	cout << "Qual o valor de câmbio da moeda que você quer trocar?";
	cin >> valor_cambio;
	estrangeira = reais / valor_cambio;
	cout << "Valor recebido em doláres é: " << estrangeira;
	
	return 0;
}