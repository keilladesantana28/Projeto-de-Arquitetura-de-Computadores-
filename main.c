
#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
#define TAM 5 
#define INTERVALO_H 1
#define TARIFA_CENTAVOS 97 
#define MWH_POR_KWH 1000000
int main (void) {
int64_t orcamento = 0;
int lido = 0;

printf("Digite o valor do orçamento em centavos: ");
lido = scanf("%" SCNd64, &orcamento);

if (lido != 1) {
    printf("Entrada invalida. Digite apenas numeros.\n");
    return 1;
}

if (orcamento <= 0) {
    printf("O orcamento deve ser maior que zero.\n");
    return 1;
}

if(orcamento < TARIFA_CENTAVOS) {
    printf("O orçamento é insuficiente para cobrir o custo da energia.\n");
    return 1;
}


int64_t corrente_ma[TAM] = { 342, 340, 350, 360, 350};
int64_t tensao_volts[TAM] = { 110, 127, 115, 120, 130}; 

int64_t contador_mwh = 0; 

for (int i = 0; i < TAM ; i++){

    int64_t energia = (corrente_ma[i] * tensao_volts[i]) * INTERVALO_H; // energia em mWh
    contador_mwh += energia; // energia em mWh

  
} 



 int64_t limite_mwh = (orcamento / TARIFA_CENTAVOS ) * MWH_POR_KWH; // limite em mWh

 

 if( contador_mwh > limite_mwh) {
    printf("O consumo total de energia ultrapassa o limite de orçamento.\n");
 } else {
    printf("O consumo total de energia está dentro do limite de orçamento.\n");
 }



printf("Valor total: %" PRId64 " mWh\n" , contador_mwh); 



return 0; 

}
