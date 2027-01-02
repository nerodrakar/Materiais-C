#include <iostream>
using namespace std;

class Pessoa{       // Definição do molde para Pessoas
    public:         // Modificador de acesso
    string nome;    // Atributo de nome   
    
    Pessoa(string nomeNovo){
        printf("\nPessoa criada com nome \n");
        nome = nomeNovo;
    }
};

int main(){
    Pessoa pessoa1("Mario"); // Cria um Objeto da classe Pessoa com nome
    cout << "Pessoa1: " << pessoa1.nome;

    Pessoa pessoa2("Joao");
    cout << "Pessoa2: " << pessoa1.nome;

    return 0;
}