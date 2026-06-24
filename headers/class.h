#pragma once

#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include "livro.h"

class Sistema {
private:
    std::vector<Livro> livros;
    int proximoId = 1;

    void exibirMenu();
    int lerOpcao();
    void opcoesMenu(int op);

    Livro cadastroLivro();
    void buscarLivro();
    void emprestarLivro();
    void devolverLivro();    
    void acoesLivro();
    void listarLivros();

    void salvarLivros();
    void carregarLivros();

public:
    void iniciarSistema();
};
