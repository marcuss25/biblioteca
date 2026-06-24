#include "../headers/livro.h"
#include "../headers/utils.h"
#include "../headers/class.h"
#include <limits>

Livro Sistema::cadastroLivro() {
    Livro liv;

    liv.id = proximoId;

    limpar();

    std::cout << "\nTitulo do livro: ";
    std::getline(std::cin, liv.titulo);

    std::cout << "\nAutor do livro: ";
    std::getline(std::cin, liv.autor);

    liv.emprestado = false;
    
    std::cout << "\nLivro Cadastrado!" << std::endl;
    
    pausar();

    return liv;
}

void Sistema::listarLivros() {
    limpar();

    std::cout << "\n=================================================" << std::endl;
    std::cout << "\n           LISTA DE LIVROS" << std::endl;
    std::cout << "\n=================================================" << std::endl;

    for (int i = 0; i < livros.size(); i++) {
        std::cout << "\n" << std::endl;
        std::cout << "---" << std::endl;
        std::cout << "Id: " << livros[i].id << std::endl;
        std::cout << "Livro: " << livros[i].titulo << std::endl;
        std::cout << "Autor: " << livros[i].autor << std::endl;
        if (livros[i].emprestado == false) {
            std::cout << "Status: Disponivel" << std::endl;
        } else {
            std::cout << "Status: Emprestado" << std::endl;
        }
        std::cout << "---" << std::endl;
        
        std::cout << std::endl;
    }
    
    pausar();
}

void Sistema::buscarLivro() {
    limpar();
    std::string nomeLivro;

    std::cout << "\nDigite o nome do livro: " << std::endl;
    std::getline(std::cin, nomeLivro);
    bool encontrado = false;
    for (int i = 0; i < livros.size(); i++) {
        if (livros[i].titulo == nomeLivro) {
            encontrado = true;

            std::cout << "\n" << std::endl;
            std::cout << "---" << std::endl;
            std::cout << "Id: " << livros[i].id << std::endl;
            std::cout << "Livro: " << livros[i].titulo << std::endl;
            std::cout << "Autor: " << livros[i].autor << std::endl;
            std::cout << "Status: " << (livros[i].emprestado ? "Emprestado" : "Disponivel") << std::endl;
            std::cout << "---" << std::endl;

            break;
        }
    }
    if (!encontrado) {
        std::cout << "Livro nao encontrado" << std::endl;
    }
    
    pausar();
}

void Sistema::acoesLivro() {
    limpar();
    int opcao;

    std::cout << "Selecione uma das opcoes abaixo: \n";
    std::cout << "\n0-Voltar\n";
    std::cout << "1-Emprestar\n";
    std::cout << "2-Devolver\n";

    std::cout << "\n: ";
    if (!(std::cin >> opcao)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::cout << "\nOpcao Invalida\n";
        return;
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    
    switch(opcao) {
        case 0:
            return; 
        case 1: 
            emprestarLivro();
            return;
        case 2: 
            devolverLivro();
            return;
        default:
            std::cout << "Opcao invalida!";
            return;
    }
}

void Sistema::emprestarLivro() {
    limpar();

    std::string nomeLivro;

    std::cout << "Digite o nome do livro: "; 
    std::getline(std::cin, nomeLivro);

    bool encontrado = false;
    
    for (int i = 0; i < livros.size(); i++) {
        if (livros[i].titulo == nomeLivro) {
            encontrado = true;
            
            if (!livros[i].emprestado) {
                std::cout << "Emprestado com sucesso!" << std::endl;
                livros[i].emprestado = true;
            } else {
                std::cout << "Desculpe, esse livro ja foi emprestado." << std::endl;
            }
            break;
        }
    }

    if (!encontrado) {
        std::cout << "Livro nao encontrado." << std::endl;
    }

    pausar();
}

void Sistema::devolverLivro() {
    limpar();
    std::string nomeLivro;
    
    std::cout << "\nDigite o nome do livro: " << std::endl;
    std::getline(std::cin, nomeLivro);
    bool encontrado = false;

    for (int i = 0; i < livros.size(); i++) {
        if (livros[i].titulo == nomeLivro) {
            encontrado = true;
            if (livros[i].emprestado) {
                std::cout << "Devolvido com sucesso!" << std::endl;
                livros[i].emprestado = false;
            } else {
                std::cout << "Ops, esse livro ainda nao foi emprestado.";
            }
            break;
        }
    }

    if (!encontrado) {
        std::cout << "Livro nao encontrado" << std::endl;
    }

    pausar();
}
