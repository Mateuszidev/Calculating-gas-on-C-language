#include <stdio.h>
int main () {
    printf("==== Cálculo de gastos com combustível ==== ");
    float distancia;
    float valorCombustivel;
    float consumo = 10.0;
    printf("Por favor, digite a distância percorrida (em km): ");
    scanf("%f", &distancia);
    printf("Agora, digite o preço do combustível por litro (R$): ");
    scanf("%f", &valorCombustivel);
    float gastoTotal = (distancia / consumo)* valorCombustivel; 
    printf("\nO valor total a ser gasto de combustível na viagem será de: R$ %.2f\n", gastoTotal);
    return 0;

}