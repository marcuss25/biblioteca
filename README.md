# Sistema de Biblioteca

<img src="assets/menu.png" width="600">

## Descrição
_Dev: marcuss25_

Esse é um sistema de biblioteca simples escrito em C++, onde ele possui 5 funcionalidades:  
- Cadastro
- Busca
- Listar
- Emprestar
- Devolver  

e um submenu Ações que controla as funções Emprestar e Devolver.

O projeto foi desenvolvido usando conceitos de classes, structs e switches, e também utiliza bibliotecas como vector e fstream.

## Updates
Nessa atualização, implementei uma função que faz persistência dos dados dos livros em um arquivo externo  
chamado `livros.txt`. Agora, os registros ficam salvos mesmo após fechar o programa. 

<img src="assets/arquivo.png" width="350">

A estrutura é representada da seguinte forma:  
Id | Titulo do Livro | Autor do Livro| Status  

O Status diz se o livro está emprestado ou disponível:  
- Status = 0 --> Disponível 
- Status = 1 --> Emprestado


## Imagens
Cadastro:  
<img src="assets/cadastro.png" width="550">

Busca:  
<img src="assets/busca.png" width="550">

Ações:  
<img src="assets/acoes.png" width="550">

Lista:  
<img src="assets/lista.png" width="550">

## Como rodar
Necessário: Compilador do C/C++

Recomendo usar um terminal Linux(bash, fish, zsh) por causa dos ANSI Escape Codes, o Powershell não consegue interpretar os códigos como comandos.  

Instruções:  
1- Clone o projeto  
2- Abra a pasta source no terminal e digite:  
```bash
g++ main.cpp livro.cpp menu.cpp utils.cpp -o programa 
```  
3- Depois, digite:
``` ./programa ``` para abrir o programa.

Você pode compilar com o CMake também(bem mais fácil):

-Abra a raiz do projeto no terminal e digite:
``` bash 
cmake -B build
cmake --build build
./build/biblioteca 
```