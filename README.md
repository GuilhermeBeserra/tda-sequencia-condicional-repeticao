# Estruturas em C: Sequência, Condição e Repetição

Este é um programa simples em C, desenvolvido para a disciplina de **TDA – Técnicas de Desenvolvimento de Algoritmos**. O objetivo é demonstrar o uso de estruturas sequenciais, condicionais e de repetição.

## 📜 Sobre o Código

O programa solicita que o usuário insira um número inteiro. Com base nesse número, o código executa as seguintes ações:

1.  **Estrutura Condicional (`if-else`):** Verifica se o número fornecido é positivo, negativo ou zero e exibe uma mensagem correspondente.
2.  **Estrutura de Repetição (`for`):** Se, e somente se, o número for positivo, o programa inicia uma contagem de 1 até o número digitado.

O código também utiliza a biblioteca `locale.h` para garantir que a acentuação e os caracteres da língua portuguesa sejam exibidos corretamente no terminal.

## ⚙️ Como Compilar e Executar

Para compilar e executar o projeto, você precisará de um compilador C, como o GCC.

1.  **Abra o terminal** na pasta onde o arquivo `sequencia_condicional_repeticao.c` está localizado.

2.  **Compile o código** usando o seguinte comando:
    ```bash
    gcc sequencia_condicional_repeticao.c -o executavel
    ```

3.  **Execute o programa compilado:**
    *   No Windows:
        ```bash
        executavel.exe
        ```
    *   No Linux ou macOS:
        ```bash
        ./executavel
        ```

---

*Desenvolvido como exercício para a matéria de TDA – Técnicas de Desenvolvimento de Algoritmos.*