#include <iostream>
using namespace std;

int main(){
    int maior=0, menor;
int numeros[10];
for (int i=0; i<10; i++){
    cout << "Digite um numero: ";
    cin >> numeros[i];
}
for (int i=0; i<10; i++){
    if (numeros[i]>maior){
        maior = numeros[i];
    }
    if (numeros[i]<menor){
        menor = numeros[i];
    }
}
cout << "Maior: " << maior << endl;
cout << "Menor: " << menor << endl;
    return 0;
}