#include <iostream>
#include <stdlib.h>
using namespace std;

int main() {
    char palavra[30], letra, secreto[30];
    int acertos, tam, i, chances;
    bool acerto;

    chances = 6;
    i = 0;
    tam = 0;
    acertos = 0; 
    acerto = false;

    cout << "Digite a palavra secreta e peca para alguem advinhar: ";
    cin >> palavra;
    system("cls");

    while (palavra[tam] != '\0') {
        tam++;
    }

    for (i = 0; i < tam; i++) {
        secreto[i] = '-';
    }
    secreto[tam] = '\0'; 

    while ((chances > 0) && (acertos < tam)) {
        cout << "Chances: " << chances << "\n";
        cout << "Palavra: " << secreto << "\n";

        cout << "Digite uma letra: ";
        cin >> letra;

        acerto = false;
        for (i = 0; i < tam; i++) {
            if (palavra[i] == letra && secreto[i] == '-') {
                acerto = true;
                secreto[i] = palavra[i];
                acertos++;
            }
        }

        if (!acerto) {
            chances--;
        }

        system("cls");
    }

    if (acertos == tam) {
        cout << "Parabens, voce venceu! A palavra era: " << palavra << "\n";
    } else {
        cout << "Que pena, voce perdeu. A palavra era: " << palavra << "\n";
    }

    return 0;
}
