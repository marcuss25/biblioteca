#include "../headers/utils.h"

void limpar() {
    std::cout << "\033[2J\033[1;1H" << std::endl;
}

void pausar() {
    std::cout << "Pressione ENTER para voltar..." ;
    std::cin.get();
}