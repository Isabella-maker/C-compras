#include <stdio.h>

int main() {
    float preco, total_compra = 0, soma_precos = 0, preco_medio;
    int quantidade, total_itens = 0, quantidade_produtos = 0;

    while (1) {
        printf("Digite o preço do produto (0 para sair): ");
        scanf("%f", &preco);

        if (preco == 0) {
            break;
        }

        printf("Digite a quantidade: ");
        scanf("%d", &quantidade);

        total_compra += preco * quantidade;
        total_itens += quantidade;
        soma_precos += preco;
        quantidade_produtos++;
    }

    if (quantidade_produtos > 0) {
        preco_medio = soma_precos / quantidade_produtos;
    } else {
        preco_medio = 0;
    }

    printf("\nResultados:\n");
    printf("Valor total da compra: %.2f\n", total_compra);
    printf("Quantidade total de itens: %d\n", total_itens);
    printf("Preço médio dos produtos: %.2f\n", preco_medio);

    return 0;
}