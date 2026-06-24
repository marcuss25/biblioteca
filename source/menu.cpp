#include "../headers/utils.h"
#include "../headers/livro.h"
#include "../headers/class.h"
#include <limits>

void Sistema::iniciarSistema() {
    carregarLivros();

    int opcao;

    do {
        limpar();
        exibirMenu();
        opcao = lerOpcao();
        opcoesMenu(opcao);
    } while(opcao != 0);
    
    salvarLivros();

    std::cout << "Saindo..." << std::endl;
}

void Sistema::exibirMenu() {
    std::cout << "Desenvolvido por marcuss25\n\n" << std::endl;
    std::cout << "=====SISTEMA DE BIBLIOTECA=====" << std::endl;
    std::cout << "\nMenu: " << std::endl;
    std::cout << "\n1-Cadastrar" << std::endl;
    std::cout << "2-Buscar" << std::endl;
    std::cout << "3-Listar" << std::endl;
    std::cout << "4-Acoes" << std::endl;
    std::cout << "0-Sair" << std::endl;
    std::cout << "\nDigite uma opcao: ";
}

int Sistema::lerOpcao() {
    int op;
    if (!(std::cin >> op)) {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        std::cout << "\nOpcao Invalida\n";
        return -1;
    }
    
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    
    return op;
}

void Sistema::opcoesMenu(int op) {
    switch (op) {
        case 0:
            break;
        case 1:
            livros.push_back(cadastroLivro());
            proximoId++;
            break;
        case 2:
            buscarLivro();
            break;
        case 3:
            listarLivros();
            break;
        case 4:
            acoesLivro();
            break;
        default:
            std::cout << "Opcao Invalida" << std::endl;
            break;
    }
}