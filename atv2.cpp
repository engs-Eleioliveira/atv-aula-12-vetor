#include <iostream>
using namespace std;

int main(){
int media = 0;
int numeros[5];

for (int i=0; i<5; i++){
    cout << "Digite um numero: ";
    cin >> numeros[i];
    media += numeros[i];
}
media /= 5;
for (int i=0; i<5; i++){
    if (numeros[i]>media){
        cout << "O numero " << numeros[i] << " é maior que a media" << endl;
    }
}

    return 0;
}   