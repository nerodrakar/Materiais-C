#include <iostream>
using namespace std;

class Pessoa{       // Definição do molde para Pessoas
    public:         // Modificador de acesso
    string nome;    // Atributo de nome   
    
    Pessoa(){    // Construtor sem parametros 
        printf("\nPessoa criada sem nome \n");
    }
    Pessoa(string nomeNovo){    // Construtor com parametros 
        printf("Pessoa criada com nome \n");
        nome = nomeNovo;
    }
};

int main(){
    Pessoa pessoa1; // Cria um Objeto da classe Pessoa sem nome
    cout << "Pessoa1: " << pessoa1.nome << "\n";
    pessoa1.nome = "Pedro"; // Muda o nome da pessoa depois de iniciado
    cout << "Pessoa1: " << pessoa1.nome << "\n";
    
    
    // Cria um Objeto da classe Pessoa passando o parametro
    Pessoa pessoa2("Joao");
    cout << "Pessoa2: " << pessoa2.nome;

    return 0;
}