#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char nome[40];
    char modulo[20];
    float valor;
} Registro;

/* Simula um relatório ALV */
void exibirALV(Registro tabela[], int total, char moduloFiltro[]) {
    float totalModulo = 0.0;

    printf("\nRELATORIO ALV - MODULO: %s\n", moduloFiltro);
    printf("ID | NOME                 | MODULO   | VALOR\n");
    printf("------------------------------------------------\n");

    for (int i = 0; i < total; i++) {
        if (strcmp(tabela[i].modulo, moduloFiltro) == 0) {
            printf("%02d | %-20s | %-8s | %.2f\n",
                   tabela[i].id,
                   tabela[i].nome,
                   tabela[i].modulo,
                   tabela[i].valor);

            totalModulo += tabela[i].valor;
        }
    }

    printf("------------------------------------------------\n");
    printf("TOTAL DO MODULO %s: %.2f\n", moduloFiltro, totalModulo);
}

int main() {
    /* Tabela interna simulada */
    Registro tabelaInterna[] = {
        {1, "Pedido de Venda", "SD", 15000.00},
        {2, "Material", "MM", 3200.50},
        {3, "Fatura", "FI", 9800.75},
        {4, "Cliente", "SD", 4500.00},
        {5, "Fornecedor", "MM", 2100.00}
    };

    int totalRegistros = sizeof(tabelaInterna) / sizeof(tabelaInterna[0]);

    /* Simula PARAMETERS p_mod */
    char moduloSelecionado[20];

    printf("Informe o modulo (SD / MM / FI): ");
    scanf("%s", moduloSelecionado);

    /* Simula SELECT ... WHERE */
    exibirALV(tabelaInterna, totalRegistros, moduloSelecionado);

    return 0;
}