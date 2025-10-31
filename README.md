# 📦 Sistema de Controle de Estoque

> Um simples e eficiente sistema em C para **gerenciamento de estoque distribuído em armazéns**, com atualização automática após cada pedido.

---

## 🧠 Sobre o Projeto

Este programa simula o controle de **estoque de produtos em 5 armazéns diferentes**.  
Cada armazém possui um número de unidades disponíveis de **5 produtos** (identificados de 0 a 4).  

Quando o usuário solicita um pedido, o sistema:
1. Verifica o estoque disponível em cada armazém.
2. Deduz a quantidade solicitada (seguindo a ordem dos armazéns).
3. Exibe mensagens indicando onde foi feita a baixa.
4. Atualiza e exibe a tabela de estoque atualizada.

---

## ⚙️ Funcionalidades

✅ Registro de pedido por **quantidade** e **número do produto**  
✅ Atualização automática do estoque em tempo real  
✅ Indicação de armazéns que zeraram o produto  
✅ Relatório final com tabela formatada  
✅ Validação de entrada do usuário  

---

## 🧩 Estrutura do Código

<details>
<summary>📂 Clique para expandir</summary>

```c
#include <stdio.h>
#include <stdlib.h>

int estoque[5][5] = { ... };

void imprimeTabela();

int main() {
    // Solicita dados do usuário
    // Atualiza estoques conforme o pedido
    // Exibe mensagens de status
    // Mostra tabela final de estoque
}
```
## 🚀 Como Executar

### 1️⃣ Compile o código
gcc estoque.c -o estoque

### 2️⃣ Execute o programa
./estoque

## 🧠 Aprendizados

Este projeto reforça conceitos como:

- Matrizes bidimensionais em C 🧮

- Estruturas de repetição e condicionais 🔁

- Manipulação de entrada do usuário 🧍‍♂️

- Controle lógico e organização de estoque 📊
