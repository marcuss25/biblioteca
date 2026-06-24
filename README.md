# Sistema de Biblioteca

<img src="assets/menu.png" width="600">

## Descrição
_Dev: marcuss25_

Esse e um sistema de biblioteca simples escrito em C++, onde ele possui 5 funcionalidades:  
- Cadastro
- Busca
- Listar
- Emprestar
- Devolver  

e um submenu Acoes que controla as funcoes Emprestar e Devolver.

Internamente, o sistema utiliza de classes, funcoes, switches e encapsulamento feitos de forma correta e um pouco "Clean Code".

## Imagens
Cadastro:  
<img src="assets/cadastro.png" width="550">

Busca:  
<img src="assets/busca.png" width="550">

Acoes:  
<img src="assets/acoes.png" width="550">

Lista:  
<img src="assets/lista.png" width="550">

## Como rodar
Necessario: Compilador do C/C++

Recomendo usar um terminal Linux(bash, fish, zsh) por causa dos ANSI Escape Codes, o Powershell nao consegue interpretar os codigos como comandos.  

Instrucoes:  
1- Clone o projeto  
2- Abra o terminal e digite:  
``` 
g++ main.cpp source/livro.cpp source/menu.cpp source/utils.cpp -o programa 
```  
3- Depois, digite:
``` ./programa ``` para abrir o programa.

Voce pode compilar com o CMake tambem(bem mais facil).