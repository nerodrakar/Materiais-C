#include <iostream>
using namespace std;

class Pessoa{       // Definição do molde para Pessoas
    public:         // Modificador de acesso
    string nome;    // Atributo de nome   
    // int idade;   // Atributo idade
    int idade = 0;  // Iniciando idade com um valor para evitar erro!
    
    Pessoa(){    // Construtor sem parametros 
        printf("\nPessoa criada sem nome e sem idade\n");
    }
    Pessoa(string nomeNovo){    // Construtor com parametros 
        printf("\nPessoa criada com nome \n");
        nome = nomeNovo;
    }
    Pessoa(int idadeNova){    // Construtor com parametros 
        printf("\nPessoa criada com idade \n");
        idade = idadeNova;
    }
    Pessoa(string nomeNovo, int idadeNova){    // Construtor com parametros 
        printf("\nPessoa criada com nome e idade\n");
        nome = nomeNovo;
        idade = idadeNova;
    }
};

int main() {
    Pessoa pessoal; //Cria um Objeto da classe Pessoa com nome
    cout << "Pessoal: " << pessoal.nome << ", " << pessoal.idade << "\n";
    
    Pessoa pessoa2("John"); //Cria um Objeto da classe Pessoa com поте
    cout << "Pessoa2: " << pessoa2.nome << ", " << pessoa2.idade << "\n";
    
    Pessoa pessoa3(25); //Cria um Objeto da classe Pessoa com idade
    cout << "Pessoa3: " << pessoa3.nome << ", " << pessoa3.idade << "\n";
    
    Pessoa pessoa4 ("Jonas", 25); //Cria um Objeto da classe Pessoa com idade
    cout << "Pessoa4: " << pessoa4.nome << ", " << pessoa4.idade << "\n";
    
    return 0;
}