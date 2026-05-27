#include <stdio.h>
#include <string.h>

struct Funcionario{
    char nome[50];
    float salarioBase;
    int horasExtras;
    float valorHorasExtras;
    float salarioFinal;
    char classificacao[20];
};

int main(){
    struct Funcionario funcionarios[10];
    int totalFuncionarios = 0;
    int opcao = 0;

    while(opcao != 3){
        printf("\n === Cadastro de Funcionarios ===");
        printf("\n1. Cadastrar funcionario");
        printf("\n2. Listar funcionarios");
        printf("\n3. Sair");
        printf("\nOpcao: ");
        scanf("%d", &opcao);

        switch(opcao){
            case 1:
                if(totalFuncionarios >= 10){
                    printf("\nLimite de funcionarios atingido.\n");
                    break;
                }

                printf("\nNome do funcionario: ");
                scanf("%s", funcionarios[totalFuncionarios].nome);
                printf("Salario base: ");
                scanf("%f", &funcionarios[totalFuncionarios].salarioBase);
                printf("Quantidade de horas extras: ");
                scanf("%d", &funcionarios[totalFuncionarios].horasExtras);

                funcionarios[totalFuncionarios].valorHorasExtras = funcionarios[totalFuncionarios].horasExtras * 20;
                funcionarios[totalFuncionarios].salarioFinal = funcionarios[totalFuncionarios].salarioBase + funcionarios[totalFuncionarios].valorHorasExtras;

                if(funcionarios[totalFuncionarios].salarioFinal <= 2000){
                    strcpy(funcionarios[totalFuncionarios].classificacao, "Salario baixo");
                } else if(funcionarios[totalFuncionarios].salarioFinal <= 4000) {
                    strcpy(funcionarios[totalFuncionarios].classificacao, "Salario medio");
                } else {
                    strcpy(funcionarios[totalFuncionarios].classificacao, "Salario alto");
                }

                printf("\n ### Funcionario cadastrado ###");
                printf("\nValor horas extras: R$ %.2f", funcionarios[totalFuncionarios].valorHorasExtras);
                printf("\nSalario final: R$ %.2f", funcionarios[totalFuncionarios].salarioFinal);
                printf("\nClassificacao: %s\n", funcionarios[totalFuncionarios].classificacao);

                totalFuncionarios++;
                break;

            case 2:
                if(totalFuncionarios == 0){
                    printf("\nNenhum funcionario cadastrado.\n");
                    break;
                }

                printf("\n ### Lista de Funcionarios ###\n");
                for(int i = 0; i < totalFuncionarios; i++){
                    printf("\nFuncionario %d:", i + 1);
                    printf("\n > Nome: %s", funcionarios[i].nome);
                    printf("\n > Salario base: R$ %.2f", funcionarios[i].salarioBase);
                    printf("\n > Horas extras: %d", funcionarios[i].horasExtras);
                    printf("\n > Valor horas extras: R$ %.2f", funcionarios[i].valorHorasExtras);
                    printf("\n > Salario final: R$ %.2f", funcionarios[i].salarioFinal);
                    printf("\n > Classificacao: %s\n", funcionarios[i].classificacao);
                }
                break;

            case 3:
                printf("\nSistema encerrado!\n");
                break;

            default:
                printf("\nErro! Opcao nao encontrada!\n");
        }
    }

    return 0;
}
