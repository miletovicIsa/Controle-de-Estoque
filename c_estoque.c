#include <stdio.h>
#include <stdlib.h>

void imprimeTabela();

int estoque[5][5] = { 
    {150, 0, 100, 150, 200}, 
    {200, 300, 230, 100, 90},
    {250, 300, 0, 200, 150},
    {300, 100, 90, 450, 0},
    {350, 300, 400, 250, 200}
};

int main() {
    int quantidade = 0;
    int numeroProduto = 0;
    int restante = 0;
    int i = 0;

    printf("--- PEDIDO SOLICITADO ---\n");
    printf("Unidades (quantidade): ");
    if (scanf("%d", &quantidade) != 1 || quantidade <= 0) {
        printf("Quantidade invalida.\n");
        return 1;
    }
    
    printf("Numero produto (0 a 4): ");
    if (scanf("%d", &numeroProduto) != 1 || numeroProduto < 0 || numeroProduto > 4) {
        printf("Numero do produto invalido. Deve ser entre 0 e 4.\n");
        return 1;
    }

    restante = quantidade;
    
    for (i = 0; i < 5 && restante > 0; i++) {
        int disponivel = estoque[i][numeroProduto];
        
        if (disponivel >= restante) {
            estoque[i][numeroProduto] -= restante;
            restante = 0;
            printf("\n✅ Pedido atendido com sucesso. Baixa no Armazem %d.\n", i);
        } else if (disponivel > 0) {
            restante -= disponivel;
            estoque[i][numeroProduto] = 0;
            printf("\n⚠️ Estoque do Armazem %d zerado, falta %d unidades.\n", i, restante);
        }
    }

    if (restante > 0) {
        printf("\n❌ ERRO: Nao foi possivel atender o pedido. Faltaram %d unidades.\n", restante);
    } 
    
    imprimeTabela();

    return 0;
}

void imprimeTabela() {
    printf("\n\n-----------------------------------------------------------------\n");
    printf("                       CONTROLE DE ESTOQUE ATUAL\n");
    printf("-----------------------------------------------------------------\n");
    
    printf("Armazem | Prod 0 | Prod 1 | Prod 2 | Prod 3 | Prod 4 |\n");
    printf("-----------------------------------------------------------------\n");
    
    for (int i = 0; i < 5; i++) {
        printf("  %d     |", i);
        for (int j = 0; j < 5; j++) {
            printf(" %5d |", estoque[i][j]); 
        }
        printf("\n");
    }
    printf("-----------------------------------------------------------------\n");
}