
Trabalho Engenharia de Software I (BCC322)  
Framework C++ para simulações baseadas na Teoria Geral de Sistemas.

Uma API em C++ que permite simular modelos de Dinâmica de Sistemas, onde:

Sistemas: (estoques) acumulam energia ou matéria
Fluxos: transportam essa energia entre os sistemas
Simulador: executa o modelo passo a passo no tempo

Pré-requisitos

Ter o compilador `g++` instalado. No Linux (Ubuntu/Debian):
sudo apt update && sudo apt install g++ -y

Como compilar e rodar os testes

Passo 1 — Entre na pasta myvensim


Passo 2 — Compile e rode tudo de uma vez:
g++ -o bin/funcional tests/funcional/main.cpp tests/funcional/funcional_tests.cpp
./bin/funcional

Saída esperada para cada teste:
✓ PASSOU



RODANDO O MAIN DO SRC:
g++ -o bin/myvensim src/main.cpp
./bin/myvensim

RODANDO OS UNIT TESTS 
g++ -o bin/unit tests/unit/main.cpp tests/unit/unit_tests.cpp
./bin/unit
# FernandaAndrade_E_LuizVictor_Sprint3
