#include <windows.h>
#include <iostream>
#include <string>
using namespace std;

float valor =2.5;
int distancia_percorrida;

int main(){
	SetConsoleOutputCP(65001);
	
	cout << ("Insira a distancia (em quilômetros)\n");
	cin >> distancia_percorrida;
	cout << distancia_percorrida;
	cout << "Valor recebido: " << distancia_percorrida*valor;
}
