#include <iostream>
#include <string>
#include <windows.h>

int main(){
    using namespace std;
    SetConsoleOutputCP (65001);
    int num1, num2;
    cout << "Insira o primeiro número inteiro: ";
    cin >> num1;
    cout << "digite o segundo número inteiro: ";
    cin >> num2;

    cout << "soma é igual a: " << num1 + num2 <<endl;

    cout << "a subtração é de: " << num1 - num2 <<endl;

    cout << "a multiplicação é de: " << num1 * num2 <<endl;

   if(num2 != 0){
    cout << "a divisão é de: " << num1 / num2 <<endl;
   } else {
    cout << "divisão por zero não é permitida" << endl;
   }
      
    return 0;
}