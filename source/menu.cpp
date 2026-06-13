#include "../headers/utils.h"
#include "../headers/livro.h"

void Sistema::iniciarSistema() {
    int opcao;

    do {
        exibirMenu();
        opcao = lerOpcao();
        opcoesMenu(opcao);
    } while(opcao != 0);

    std::cout << "Saindo..." << std::endl;
}

void Sistema::exibirMenu() {
    limparTela();
    std::cout << "=====BIBLIOTECA DE LIVROS=====" << std::endl;
    std::cout << "\nMenu: " << std::endl;
    std::cout << "\n1-Cadastrar Livro" << std::endl;
    std::cout << "2-Buscar Livro" << std::endl;
    std::cout << "3-Listar Livros" << std::endl;
    std::cout << "4-Emprestar Livro" << std::endl;
    std::cout << "5-Devolver Livro" << std::endl;
    std::cout << "0-Sair" << std::endl;
    std::cout << "\nDigite uma opcao..." << std::endl;
}

int Sistema::lerOpcao() {
    int op;
    std::cin >> op;
}

void Sistema::opcoesMenu(int op) {
    limparTela();
    switch (op) {
        case 1:
            cadastroLivro();
        case 2:
            buscarLivro();
        case 3:
            break;
        case 4:
            emprestarLivro();
        case 5:
            devolverLivro();
        default:
            std::cout << "Opcao Invalida" << std::endl;
            return;
    }
}