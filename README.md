# Trabalho-Final-do-1TDS
Oi sou o Luiz Henrique Lemke e estou fazendo dupla com Miguel Da Paixão, E este repositorio é sobre meu ultimo trabalho do 1 TDS.
Aqui vou deixar 2 codigos: 1 de Banco de Dados na linguagem de SQlite e outro em C, também vou estar deixando o desenho do banco de dados.

# Projeto: Sistema de Detetives
## Projeto final do Curso do - 1º TDS (Técnico em Desenvolvimento de Sistemas)

Este projeto é um **sistema de gerenciamento de detetives** desenvolvido em *C* que funciona direto pelo terminal. Ele utiliza uma `struct` para armazenar os dados dos agentes, registrar casos e calcular salários com bônus.

## Funcionalidades
- Cadastrar detetive (limite de 5 agentes)
- Registrar novo caso na agência
- Buscar detetive pelo código
- Calcular salário com bônus por caso resolvido
- Atualizar total de casos resolvidos

## Opções do Menu
1. Cadastrar 
2. Registrar novo caso
3. Buscar detetive
4. Calcular salario
5. Registrar casos resolvidos
6. Sair

## Imagens
<img width="717" height="277" alt="image" src="https://github.com/user-attachments/assets/8b37ddef-88cc-4ada-85a2-8ebdf9583381" />

A função calcularSalario() calcula a remuneração total de um detetive somando um salário fixo de R$ 1.500 (salarioBase) a um bônus de R$ 200 (bonus) para cada caso concluído ela pede ao usuário que digite a quantidade de casos resolvidos (scanf), faz o cálculo salarioBase + (bonus * casosResolvidos) e exibe o valor final na tela (printf).

<img width="707" height="307" alt="image" src="https://github.com/user-attachments/assets/e0dc9241-20d9-4bfa-b230-67cfe3dd2772" />

Este código em C cria um sistema de agência de detetives que funciona direto pelo terminal ele utiliza uma struct para cadastrar, listar e buscar até 5 agentes, calcular o salário final com bônus por casos resolvidos e ainda inclui um mini jogo onde o jogador investiga 5 locais diferentes para encontrar pistas e descobrir o culpado.


<img width="1032" height="787" alt="image" src="https://github.com/user-attachments/assets/b3ad6d0c-c047-486b-8829-0024988d72ca" />
Draw.io Desenho do Banco de dados.





