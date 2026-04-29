# Raylib Template

Base de projeto para criar jogos em **C++** com **Raylib**.

Este repositório foi organizado para servir como ponto de partida dos seus projetos, evitando repetir a configuração inicial a cada novo game. A ideia é manter aqui uma estrutura simples, pronta para evoluir com novas cenas, sistemas, assets e utilitários conforme a necessidade de cada jogo.

## Objetivo

Este projeto funciona como uma fundação reutilizável para:

- criar novos jogos em C++;
- aproveitar uma configuração inicial já pronta com Raylib;
- centralizar estrutura de código, assets e build;
- acelerar protótipos e projetos completos.

## Tecnologias

- C++
- Raylib
- Makefile
- Visual Studio Solution (`.sln`)

## Estrutura do Projeto

```text
raylib-template/
|-- Source/              # Codigo-fonte principal
|   `-- Source.cpp
|-- resources/           # Imagens, sons e outros assets
|-- images/              # Imagens usadas na documentacao ou apoio visual
|-- raylib/              # Dependencias e arquivos da biblioteca Raylib
|-- Makefile             # Build e execucao via terminal
|-- Project1.sln         # Projeto para Visual Studio
`-- README.md
```

## Estado Atual

No momento, o template possui uma janela basica criada com Raylib e inicializacao do sistema de audio. Esse ponto de partida ja permite comecar a adicionar:

- gerenciamento de cenas;
- player e inimigos;
- UI e HUD;
- sons e musicas;
- fisica e colisao;
- sistemas de menu, pause e game over.

## Como Executar

### Opcao 1: via Makefile

No terminal, execute:

```bash
make run
```

Esse comando:

- compila a biblioteca Raylib estaticamente, se necessario;
- compila os arquivos em `Source/`;
- gera o executavel `raylibtemplate.exe`;
- executa o projeto.

### Opcao 2: via Visual Studio

- Abra o arquivo `Project1.sln`.
- Selecione a configuracao desejada.
- Compile e execute o projeto pelo Visual Studio.

## Comandos Disponiveis

```bash
make
make run
make clean
make print-paths
```

## Requisitos

Para compilar pelo `Makefile`, voce precisa ter:

- compilador `g++` com suporte a C++17;
- `make` instalado e disponivel no terminal;
- ambiente Windows com as bibliotecas usadas no link do projeto.

## Ponto de Entrada

O arquivo principal atual esta em:

- `Source/Source.cpp`

Ele cria a janela principal com as definicoes:

- resolucao `1280x700`;
- titulo da janela `RayLib Template`.

## Como Usar Este Template em Novos Games

Fluxo sugerido:

1. Clone ou copie este repositorio como base de um novo jogo.
2. Renomeie o projeto e o executavel, se desejar.
3. Organize novas pastas para cenas, entidades, componentes e sistemas.
4. Adicione assets em `resources/`.
5. Evolua o `Source.cpp` para uma arquitetura mais modular.

## Melhorias Futuras Sugeridas

Algumas evolucoes interessantes para transformar esta base em um template ainda mais robusto:

- separar `main`, cenas e sistemas em multiplos arquivos;
- criar uma pasta `include/` para headers;
- adicionar gerenciador de cenas;
- adicionar sistema de carregamento de assets;
- criar configuracao base para input, audio e UI;
- documentar padroes de organizacao para projetos futuros.

## Autor

Desenvolvido por **Silvanei Martins**

- [LinkedIn](https://www.linkedin.com/in/silvanei-martins-a5412436)
- [Site Pessoal](https://silvaneimartins.com.br/)
- [GitHub](https://github.com/Store-Sam-Martins)
- Email: silvaneimartins_rcc@hotmail.com
- [YouTube](https://www.youtube.com/@silvaneimartins2487/featured)
- [X / Twitter](https://x.com/SilvaneiMartins)

## Licenca

Este projeto utiliza a biblioteca **Raylib**, que possui sua propria licenca. Consulte os arquivos da biblioteca incluidos no repositorio para mais detalhes.
