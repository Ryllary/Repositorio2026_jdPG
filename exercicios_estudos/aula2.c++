#include <iostream>
#include <string>
#include <windows.h>

int main(){
    using namespace std;
    SetConsoleOutputCP (65001);
    int comp_ret, larg_ret;
    float area_ret;
    cout << "Insira o cumprimento do retângulo: ";
    cin >> comp_ret;
    cout << "Insira a largura do retângulo: ";
    cin >> larg_ret;

    cout << "A área do retângulo é de: \n" << (area_ret = comp_ret * larg_ret) << endl;
 
    return 0;
}