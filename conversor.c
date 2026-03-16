#include <stdio.h>

int main() {
    int opcion;
    float cantidad, resultado;

    // Tasas de cambio aproximadas
    float GTQ_USD = 0.13;
    float GTQ_EUR = 0.12;
    float USD_GTQ = 7.80;
    float USD_EUR = 0.92;
    float EUR_GTQ = 8.50;
    float EUR_USD = 1.09;

    printf("=== CONVERSOR DE MONEDAS ===\n");
    printf("1. Quetzales a Dólares\n");
    printf("2. Quetzales a Euros\n");
    printf("3. Dólares a Quetzales\n");
    printf("4. Dólares a Euros\n");
    printf("5. Euros a Quetzales\n");
    printf("6. Euros a Dólares\n");
    printf("Seleccione una opcion: ");
    scanf("%d", &opcion);

    printf("Ingrese la cantidad a convertir: ");
    scanf("%f", &cantidad);

    switch (opcion) {
        case 1:
            resultado = cantidad * GTQ_USD;
            printf("Resultado: %.2f Dolares\n", resultado);
            break;

        case 2:
            resultado = cantidad * GTQ_EUR;
            printf("Resultado: %.2f Euros\n", resultado);
            break;

        case 3:
            resultado = cantidad * USD_GTQ;
            printf("Resultado: %.2f Quetzales\n", resultado);
            break;

        case 4:
            resultado = cantidad * USD_EUR;
            printf("Resultado: %.2f Euros\n", resultado);
            break;

        case 5:
            resultado = cantidad * EUR_GTQ;
            printf("Resultado: %.2f Quetzales\n", resultado);
            break;

        case 6:
            resultado = cantidad * EUR_USD;
            printf("Resultado: %.2f Dolares\n", resultado);
            break;

        default:
            printf("Opcion invalida\n");
    }

    return 0;
}