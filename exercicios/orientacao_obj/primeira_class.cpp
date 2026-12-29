#include <iostream>
using namespace std;

class Pessoa{       // Definição do molde para Pessoas
    public:         // Modificador de acesso
    int idade; // Atributo de idade
    string nome; // Atributo de nome    
};

int main(){
    Pessoa pessoa1;        // Cria uma Objeto da classe Pessoa
    pessoa1.idade = 15;    // Muda a idade da pessoa1
    pessoa1.nome = "Joao"; // Muda o nome da pessoa1

    // Exibe o resultado
    cout << pessoa1.nome << " tem " << pessoa1.idade << " anos.";

    return 0;
}