#pragma once

#include <iostream>
#include <string>
#include <vector>

class Sistema {
private:
    std::vector<Livro> livros;
    int proximoId;

    void exibirMenu() {}
    int lerOpcao() {}
    void opcoesMenu(int op) {}

    Livro cadastroLivro() {}
    void buscarLivro() {}
    void emprestarLivro() {}
    void devolverLivro() {}    
    void listarLivros() {}
    
public:
    void iniciarSistema() {}
};
