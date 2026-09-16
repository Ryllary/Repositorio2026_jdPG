#include <iostream>
#include <windows.h>

int main(){
    using namespace std;
    SetConsoleOutputCP (65001);
    double num1 =4.5, num2=5.5, num3=6.5;

    cout << "a média aritimética dos três números é de: " << (num1 * num2 * num3)/3.0 << endl;
    
}