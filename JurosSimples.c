#include <stdio.h>
#include <math.h>

float calcularJurosSimples(float principal, float taxa, float tempo) {
    return principal * taxa * tempo;
}

// Função para calcular valor presente
float calcularValorPresente(float valorFuturo, float taxa, float tempo) {
    return valorFuturo / (1 + taxa * tempo);
}

// Função para calcular valor futuro
float calcularValorFuturo(float valorPresente, float taxa, float tempo) {
    return valorPresente * (1 + taxa * tempo);
}

// Função para calcular a taxa
float calcularTaxa(float valorPresente, float valorFuturo, float tempo) {
    return (valorFuturo - valorPresente) / (valorPresente * tempo);
}

// Função para calcular o tempo
float calcularTempo(float valorPresente, float valorFuturo, float taxa) {
    return (valorFuturo - valorPresente) / (valorPresente * taxa);
}

// Função para calcular a taxa de desconto comercial
float calcularTaxaDescontoComercial(float taxaEfetiva, float tempo) {
    return taxaEfetiva/(1+ (taxaEfetiva * tempo));



}

// Função para calcular a taxa efetiva
float calcularTaxaEfetiva(float taxaComercial, float tempo) {
    return taxaComercial/(1- (taxaComercial * tempo));
}

// Função para converter taxa anual para mensal
float converterTaxaAnualParaMensal(float taxaAnual) {
    return taxaAnual / 12;
}

// Função para converter taxa mensal para diária
float converterTaxaMensalParaDiaria(float taxaMensal) {
    return taxaMensal / 30;
}

// Função principal
int main() {
    int opcao;
    float principal, taxa, tempo, valorPresente, valorFuturo, valorNominal, valorAtual, n;

    do {
        printf("\nCalculadora Financeira\n");
        printf("1. Calcular Juros Simples\n");
        printf("2. Calcular Valor Presente\n");
        printf("3. Calcular Valor Futuro\n");
        printf("4. Calcular Taxa\n");
        printf("5. Calcular Tempo\n");
        printf("6. Calcular Taxa de Desconto Comercial\n");
        printf("7. Calcular Taxa Efetiva\n");
        printf("8. Converter Taxa Anual para Mensal\n");
        printf("9. Converter Taxa Mensal para Diária\n");
        printf("10. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                printf("Digite o principal: ");
                scanf("%f", &principal);
                printf("Digite a taxa (em decimal): ");
                scanf("%f", &taxa);
                printf("Digite o tempo (em anos): ");
                scanf("%f", &tempo);
                printf("Juros Simples: %.2f\n", calcularJurosSimples(principal, taxa, tempo));
                break;
            case 2:
                printf("Digite o valor futuro: ");
                scanf("%f", &valorFuturo);
                printf("Digite a taxa (em decimal): ");
                scanf("%f", &taxa);
                printf("Digite o tempo (em anos): ");
                scanf("%f", &tempo);
                printf("Valor Presente: %.2f\n", calcularValorPresente(valorFuturo, taxa, tempo));
                break;
            case 3:
                printf("Digite o valor presente: ");
                scanf("%f", &valorPresente);
                printf("Digite a taxa (em decimal): ");
                scanf("%f", &taxa);
                printf("Digite o tempo (em anos): ");
                scanf("%f", &tempo);
                printf("Valor Futuro: %.2f\n", calcularValorFuturo(valorPresente, taxa, tempo));
                break;
            case 4:
                printf("Digite o valor presente: ");
                scanf("%f", &valorPresente);
                printf("Digite o valor futuro: ");
                scanf("%f", &valorFuturo);
                printf("Digite o tempo (em anos): ");
                scanf("%f", &tempo);
                printf("Taxa: %.2f%%\n", calcularTaxa(valorPresente, valorFuturo, tempo) * 100);
                break;
            case 5:
                printf("Digite o valor presente: ");
                scanf("%f", &valorPresente);
                printf("Digite o valor futuro: ");
                scanf("%f", &valorFuturo);
                printf("Digite a taxa (em decimal): ");
                scanf("%f", &taxa);
                printf("Tempo (em anos): %.2f\n", calcularTempo(valorPresente, valorFuturo, taxa));
                break;
            case 6:
                printf("Digite a taxa efetiva: ");
                scanf("%f", &taxa);
                printf("Digite o tempo: ");
                scanf("%f", &tempo);
                printf("Taxa de Desconto Comercial: %.2f%%\n", calcularTaxaDescontoComercial(taxa, tempo) * 100);
                break;
            case 7:
                printf("Digite a taxa comercial: ");
                scanf("%f", &taxa);
                printf("Digite o número de períodos: ");
                scanf("%f", &n);
                printf("Taxa Efetiva: %.2f%%\n", calcularTaxaEfetiva(taxa, n) * 100);
                break;
            case 8:
                printf("Digite a taxa anual (em decimal): ");
                scanf("%f", &taxa);
                printf("Taxa Mensal: %.2f%%\n", converterTaxaAnualParaMensal(taxa) * 100);
                break;
            case 9:
                printf("Digite a taxa mensal (em decimal): ");
                scanf("%f", &taxa);
                printf("Taxa Diária: %.2f%%\n", converterTaxaMensalParaDiaria(taxa) * 100);
                break;
            case 10:
                printf("Saindo...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while(opcao != 10);

    return 0;
}
