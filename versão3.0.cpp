#include <iostream>
#include <string>
#include <set>
#include <cctype>  
#include <stdlib.h> 
using namespace std;

class Forca {
private:
    string palavra;        
    string secreto;         
    int acertos;           
    int chances;            
    set<char> tentadas;     

public:
    Forca() {
        acertos = 0;
        chances = 6;
    }

    void definirPalavra() {
        cout << "Digite a palavra secreta e peca para alguem advinhar: ";
        getline(cin, palavra); 
        system("cls");

        for (char &c : palavra) {
            c = tolower(c);
        }

        secreto = palavra;
        for (size_t i = 0; i < secreto.size(); i++) {
            if (secreto[i] != ' ')
                secreto[i] = '-';
        }

        acertos = 0;
        chances = 6;
        tentadas.clear();
    }

    void desenharForca() const {
        int erros = 6 - chances;
        cout << " ------\n";
        cout << " |    |\n";
        cout << " |    " << (erros >= 1 ? "O" : " ") << "\n";
        cout << " |   " << (erros >= 3 ? "/" : " ")
             << (erros >= 2 ? "|" : " ")
             << (erros >= 4 ? "\\" : " ") << "\n";
        cout << " |   " << (erros >= 5 ? "/" : " ")
             << (erros >= 6 ? " \\" : " ") << "\n";
        cout << " |\n";
        cout << "_|_\n\n";
    }

    void mostrarStatus() const {
        desenharForca();
        cout << "Chances: " << chances << "\n";
        cout << "Palavra: " << secreto << "\n";
        cout << "Letras ja tentadas: ";
        for (char c : tentadas) cout << c << " ";
        cout << "\n\n";
    }

    void tentarLetra(char letra) {
        letra = tolower(letra); 

        if (tentadas.count(letra)) {
            cout << "Voce ja tentou a letra '" << letra << "'.\n";
            return;
        }

        tentadas.insert(letra);
        bool acertou = false;

        for (size_t i = 0; i < palavra.size(); i++) {
            if (palavra[i] == letra && secreto[i] == '-') {
                secreto[i] = letra;
                acertos++;
                acertou = true;
            }
        }

        if (!acertou) {
            chances--;
        }
    }

    bool terminou() const {
        return (chances == 0 || secreto == palavra);
    }

    void mostrarResultado() const {
        desenharForca();
        if (secreto == palavra) {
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
        cin.ignore(); 

        jogo.tentarLetra(letra);
        system("cls");
    }

    jogo.mostrarResultado();
    return 0;
}
