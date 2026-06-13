#include "../headers/livro.h"

Livro cadastroLivro(int proxId) {
    Livro liv;

    liv.id = proxId;

    std::cout << "Titulo do livro: " << std::endl;
    std::cin.ignore();
    std::getline(std::cin, liv.titulo);

    std::cout << "Autor do livro: " << std::endl;
    std::getline(std::cin, liv.autor);

    liv.emprestado = false;
    
    return liv;
}

void Sistema::listarLivros() {
    std::cout << "" << std::endl;
}

void Sistema::buscarLivro() {

}

void Sistema::emprestarLivro() {

}

void Sistema::devolverLivro() {
    
}