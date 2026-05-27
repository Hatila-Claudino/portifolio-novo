#include <stdio.h>

struct Venda{
    char produto[50];
    int quantidade;
    float valorUnitario;
    float totalVenda;
    float desconto;
    float totalFinal;
};

int main(){
    struct Venda vendas[10];
    int totalVendas = 0;
    int opcao = 0;

    while(opcao != 3){
        printf("\n === Controle de Vendas ===");
        printf("\n1. Cadastrar venda");
        printf("\n2. Listar vendas");
        printf("\n3. Sair");
        printf("\nOpcao: ");
        scanf("%d", &opcao);

        switch(opcao){
            case 1:
                if(totalVendas >= 10){
                    printf("\nLimite de vendas atingido.\n");
                    break;
                }

                printf("\nNome do produto: ");
                scanf("%s", vendas[totalVendas].produto);
                printf("Quantidade: ");
                scanf("%d", &vendas[totalVendas].quantidade);
                printf("Valor unitario: ");
                scanf("%f", &vendas[totalVendas].valorUnitario);

                vendas[totalVendas].totalVenda = vendas[totalVendas].quantidade * vendas[totalVendas].valorUnitario;

                if(vendas[totalVendas].totalVenda > 100){
                    vendas[totalVendas].desconto = vendas[totalVendas].totalVenda * 0.10;
                }else{
                    vendas[totalVendas].desconto = 0;
                }

                vendas[totalVendas].totalFinal = vendas[totalVendas].totalVenda - vendas[totalVendas].desconto;

                printf("\n ### Venda registrada ###");
                printf("\nTotal bruto: R$ %.2f", vendas[totalVendas].totalVenda);
                printf("\nDesconto: R$ %.2f", vendas[totalVendas].desconto);
                printf("\nTotal final: R$ %.2f\n", vendas[totalVendas].totalFinal);

                totalVendas++;
                break;

            case 2:
                if(totalVendas == 0){
                    printf("\nNenhuma venda cadastrada.\n");
                    break;
                }

                float totalGeral = 0;

                printf("\n ### Lista de Vendas ###\n");
                for(int i = 0; i < totalVendas; i++){
                    printf("\nVenda %d:", i + 1);
                    printf("\n > Produto: %s", vendas[i].produto);
                    printf("\n > Quantidade: %d", vendas[i].quantidade);
                    printf("\n > Valor unitario: R$ %.2f", vendas[i].valorUnitario);
                    printf("\n > Total bruto: R$ %.2f", vendas[i].totalVenda);
                    printf("\n > Desconto: R$ %.2f", vendas[i].desconto);
                    printf("\n > Total final: R$ %.2f\n", vendas[i].totalFinal);

                    totalGeral = totalGeral + vendas[i].totalFinal;
                }

                printf("\nTotal geral vendido: R$ %.2f\n", totalGeral);
                break;

            case 3:
                printf("\nSaindo...\n");
                break;

            default:
                printf("\nERRO! Opcao invalida!\n");
        }
    }

    return 0;
}
