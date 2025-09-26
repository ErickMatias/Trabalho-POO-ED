#include <iostream>
#include <stdlib.h>
using namespace std;

class Forca {
private:
    char palavra[30];
    char secreto[30];   
    int tam;            
    int acertos;        
    int chances;       

public:
    Forca() {
        tam = 0;
        acertos = 0;
        chances = 6;
    }

    void definirPalavra() {
        cout << "Digite a palavra secreta e peca para alguem advinhar: ";
        cin >> palavra;
        system("cls");

        while (palavra[tam] != '\0') {
            tam++;
        }

        for (int i = 0; i < tam; i++) {
            secreto[i] = '-';
        }
        secreto[tam] = '\0';
    }

    void mostrarStatus() {
        cout << "Chances: " << chances << "\n";
        cout << "Palavra: " << secreto << "\n";
    }

    void tentarLetra(char letra) {
        bool acerto = false;

        for (int i = 0; i < tam; i++) {
            if (palavra[i] == letra && secreto[i] == '-') {
                secreto[i] = palavra[i];
                acertos++;
                acerto = true;
            }
        }

        if (!acerto) {
            chances--;
        }
    }

    bool terminou() {
        return (chances == 0 || acertos == tam);
    }

    
    void mostrarResultado() {
        if (acertos == tam) {
            cout << "Parabens, voce venceu! A palavra era: " << palavra << "\n";
        } else {
            cout << "Que pena, voce perdeu. A palavra era: " << palavra << "\n";
        }
    }
};

int main() {
    Forca jogo; 

    jogo.definirPalavra();

    while (!jogo.terminou()) {
        jogo.mostrarStatus();

        char letra;
        cout << "Digite uma letra: ";
        cin >> letra;

        jogo.tentarLetra(letra);
        system("cls");
    }

    jogo.mostrarResultado();

    return 0;
}
