#include <stdio.h>
#include <math.h>


void calcular_prestacoes_sac(double vp, double i, int n) {
    double amortizacao = vp / n;
    double saldo_devedor = vp;
    double juros, prestacao;

    printf("\nSAC:\n");
    printf("Parcela\tAmortizacao\tJuros\tPrestacao\tSaldo Devedor\n");

    for (int t = 1; t <= n; t++) {
        juros = saldo_devedor * i;
        prestacao = amortizacao + juros;
        saldo_devedor -= amortizacao;

        printf("%d\t%.2f\t\t%.2f\t%.2f\t\t%.2f\n", t, amortizacao, juros, prestacao, saldo_devedor);
    }
}


void calcular_vpl(double investimento, double taxa, double fluxos[], int tamanho_fluxos, double valor_residual) {
    double vpl = -investimento;
    for (int t = 0; t < tamanho_fluxos; t++) {
        vpl += fluxos[t] / pow(1 + taxa, t + 1);
    }
    vpl += valor_residual / pow(1 + taxa, tamanho_fluxos);

    printf("\nVPL: %.2f\n", vpl);
}

int main() {
    int opcao;
    do {
        printf("\nCALCULADORA:\n");
        printf("1 - Calcular Financiamento (em SAC)\n");
        printf("2 - Calcular VPL\n");
        printf("0 - Sair\n");
        printf("Escolha: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            double vp, i;
            int n;
            printf("Digite o valor do financiamento VP: ");
            scanf("%lf", &vp);
            printf("Digite a taxa de juros (decimal): ");
            scanf("%lf", &i);
            printf("Digite o numero de periodos (n): ");
            scanf("%d", &n);

            calcular_prestacoes_sac(vp, i, n);
        } else if (opcao == 2) {
            double investimento, taxa, valor_residual;
            int tamanho_fluxos;
            printf("Digite o valor do investimento: ");
            scanf("%lf", &investimento);
            printf("Digite a taxa de juros (decimal): ");
            scanf("%lf", &taxa);
            printf("Digite o numero de fluxos de caixa: ");
            scanf("%d", &tamanho_fluxos);

            double fluxos[tamanho_fluxos];
            char iguais;
            printf("Os fluxos de caixa sao todos iguais? (s/n): ");
            scanf(" %c", &iguais);

            if (iguais == 's' || iguais == 'S') {
                double fluxo_unico;
                printf("Digite o valor do fluxo de caixa unico: ");
                scanf("%lf", &fluxo_unico);

                for (int t = 0; t < tamanho_fluxos; t++) {
                    fluxos[t] = fluxo_unico;
                }
            } else {
                for (int t = 0; t < tamanho_fluxos; t++) {
                    printf("Digite o fluxo de caixa para o periodo %d: ", t + 1);
                    scanf("%lf", &fluxos[t]);
                }
            }

            printf("Digite o valor residual ou 0: ");
            scanf("%lf", &valor_residual);

            calcular_vpl(investimento, taxa, fluxos, tamanho_fluxos, valor_residual);
        } else if (opcao != 0) {
            printf("Opcao Invalida\n");
        }
    } while (opcao != 0);

    printf("Programa encerrado.\n");
    return 0;
}
