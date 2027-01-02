#include <iostream>
#include <ios>
#include <limits>

using namespace std;

class Cookie {
    public:      // Modificação de acesso
    float preco; // Atributo de preço
    string sabor; // Atributo de sabor
};

int main(){
    Cookie cookie1;  // Criação de um objeto da classe Cookie
    cout << "Digite o preco do cookie: ";
    cin >> cookie1.preco;

    cout << "Digite o sabor do cookie: ";
    cin.sync();    // Limpeza do buffer
    cin.ignore(); // Descarta o '\n' que sobrou do cin anterior
    getline(cin, cookie1.sabor);  // Lê o sabor mesmo que tenha espaços

    cout << "\nCookie1: " << cookie1.sabor;
    cout << "\nCusto: R$" << cookie1.preco;

    return 0;
}