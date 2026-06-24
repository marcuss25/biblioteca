#include "../headers/utils.h"
#include "../headers/class.h"

void limpar() {
    std::cout << "\033[2J\033[1;1H" << std::endl;
}

void pausar() {
    std::cout << "Pressione ENTER para voltar..." ;
    std::cin.get();
}

void Sistema::salvarLivros() {
    std::ofstream file("livros.txt");

    for (const Livro& l : livros) {
        file << l.id << "|" 
        << l.titulo << "|"
        << l.autor << "|" 
        << l.emprestado << "\n" ;
    }
}

void Sistema::carregarLivros() {
    std::ifstream file("livros.txt");
    
    if (!file.is_open()) return;

    Livro l;
    std::string linha;

    while (std::getline(file, linha)) {
        std::stringstream ss(linha);
        std::string campo;
        
        std::getline(ss, campo, '|');
        l.id = std::stoi(campo);

        std::getline(ss, l.titulo, '|');
        std::getline(ss, l.autor, '|');
        
        std::getline(ss, campo, '|');
        l.emprestado = std::stoi(campo);

        livros.push_back(l);
    }
}