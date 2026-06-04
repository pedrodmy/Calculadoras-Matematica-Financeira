#include <stdio.h>
#include <math.h>

void calcularCapital();
void calcularMontante();
void calcularJuros();
void calcularTaxa();
void calcularTempo();
void converterTaxas();
void calcularTaxaProporcionalEfetiva();
void calcularTaxaEquivalente();


int main() {
    int opcao;
    do {
        printf("\n--- Calculadora Financeira ---\n");
        printf("1. Calcular Capital (VP)\n");
        printf("2. Calcular Montante (VF)\n");
        printf("3. Calcular Juros (J)\n");
        printf("4. Calcular Taxa (i)\n");
        printf("5. Calcular Tempo (n)\n");
        printf("6. Converter Taxas (aa, am, ad)\n");
        printf("7. Calcular Taxa Proporcional Efetiva\n");
        printf("8. Calcular Taxa Equivalente\n");
        printf("9. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: calcularCapital(); break;
            case 2: calcularMontante(); break;
            case 3: calcularJuros(); break;
            case 4: calcularTaxa(); break;
            case 5: calcularTempo(); break;
            case 6: converterTaxas(); break;
            case 7: calcularTaxaProporcionalEfetiva(); break;
            case 8: calcularTaxaEquivalente(); break;
            case 9: printf("Saindo...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while(opcao != 9);

    return 0;
}

// Fun��es de c�lculo para capitaliza��o composta
void calcularCapital() {
    float VF, i, n, VP;
    printf("Insira o Montante (VF): ");
    scanf("%f", &VF);
    printf("Insira a Taxa (i): ");
    scanf("%f", &i);
    printf("Insira o Tempo (n): ");
    scanf("%f", &n);
    VP = VF / pow(1 + i, n);
    printf("Capital (VP) = %.2f\n", VP);
    // F�rmula composta: VP = VF / (1 + i)^n
}

void calcularMontante() {
    float VP, i, n, VF;
    printf("Insira o Capital (VP): ");
    scanf("%f", &VP);
    printf("Insira a Taxa (i): ");
    scanf("%f", &i);
    printf("Insira o Tempo (n): ");
    scanf("%f", &n);
    VF = VP * pow(1 + i, n);
    printf("Montante (VF) = %.2f\n", VF);
    // F�rmula composta: VF = VP * (1 + i)^n
}

void calcularJuros() {
    float VP, i, n, J;
    printf("Insira o Capital (VP): ");
    scanf("%f", &VP);
    printf("Insira a Taxa (i): ");
    scanf("%f", &i);
    printf("Insira o Tempo (n): ");
    scanf("%f", &n);
    J = VP * pow(1 + i, n) - VP;
    printf("Juros (J) = %.2f\n", J);
    // F�rmula composta: J = VP * (1 + i)^n - VP
}

void calcularTaxa() {
    float VP, VF, n, i;
    printf("Insira o Capital (VP): ");
    scanf("%f", &VP);
    printf("Insira o Montante (VF): ");
    scanf("%f", &VF);
    printf("Insira o Tempo (n): ");
    scanf("%f", &n);
    i = pow(VF / VP, 1 / n) - 1;
    printf("Taxa (i) = %.6f\n", i);
    // F�rmula composta: i = (VF / VP)^(1/n) - 1
}

void calcularTempo() {
    float VP, VF, i, n;
    printf("Insira o Capital (VP): ");
    scanf("%f", &VP);
    printf("Insira o Montante (VF): ");
    scanf("%f", &VF);
    printf("Insira a Taxa (i): ");
    scanf("%f", &i);
    n = log(VF / VP) / log(1 + i);
    printf("Tempo (n) = %.2f\n", n);
    // F�rmula composta: n = log(VF / VP) / log(1 + i)
}

void converterTaxas() {
    float i_anual, i_mensal, i_diaria;
    printf("Insira a taxa anual (em decimal): ");
    scanf("%f", &i_anual);
    i_mensal = pow(1 + i_anual, 1.0 / 12) - 1;
    i_diaria = pow(1 + i_anual, 1.0 / 365) - 1;
    printf("Taxa mensal: %.6f\n", i_mensal);
    printf("Taxa diaria: %.6f\n", i_diaria);
    // F�rmulas: i_mensal = (1 + i_anual)^(1/12) - 1
    //           i_diaria = (1 + i_anual)^(1/365) - 1
}

void calcularTaxaProporcionalEfetiva() {
    float i_nominal, n, i_efetiva;
    printf("Insira a taxa nominal (em decimal): ");
    scanf("%f", &i_nominal);
    printf("Insira o n�mero de periodos (por ano): ");
    scanf("%f", &n);
    i_efetiva = pow(1 + i_nominal / n, n) - 1;
    printf("Taxa efetiva proporcional: %.6f\n", i_efetiva);
    // F�rmula composta: i_efetiva = (1 + i_nominal / n)^n - 1
}

void calcularTaxaEquivalente() {
    float i_efetiva_anual, i_efetiva_mensal, i_efetiva_semestral;
    printf("Insira a taxa efetiva anual (em decimal): ");
    scanf("%f", &i_efetiva_anual);
    i_efetiva_mensal = pow(1 + i_efetiva_anual, 1.0 / 12) - 1;
    i_efetiva_semestral = pow(1 + i_efetiva_anual, 1.0 / 2) - 1;
    printf("Taxa efetiva mensal: %.6f\n", i_efetiva_mensal);
    printf("Taxa efetiva semestral: %.6f\n", i_efetiva_semestral);
    // F�rmulas: i_efetiva_mensal = (1 + i_efetiva_anual)^(1/12) - 1
    //           i_efetiva_semestral = (1 + i_efetiva_anual)^(1/2) - 1
}
