#include <iostream>
using namespace std;

int main(){

    int numeros[5];
    for (int i = 4; i >= 0; i--) {
        cout << "Digite um numero: ";
        cin >> numeros[i];
    }
    for (int i = 0; i < 5; i++) {
        cout << "O numero digitado foi: " << numeros[i] << endl;
    }


    return 0;
}