
#include <stdio.h>
#include <stdint.h>
#include <inttypes.h>
#include <assert.h> 
#define TAM 5 
#define INTERVALO_H 1
#define TARIFA_CENTAVOS 97 
#define MWH_POR_KWH 1000000LL

  int32_t energia_mwh(const int32_t corrente_ma[], const int32_t tensao_volts[], int n) {
    int32_t total = 0; 
    for(int i = 0; i< n; i++){
        total += (corrente_ma[i] * tensao_volts[i]) * INTERVALO_H;
    }
    return total;
  }

int main (void) {

int32_t corrente_maT[2] = { 342, 340 }; 
int32_t tensao_voltsT[2] = { 110, 127 };

assert(energia_mwh(corrente_maT, tensao_voltsT, 2) == 80800);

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



int32_t corrente_ma[TAM] = { 342, 340, 350, 360, 350};
int32_t tensao_volts[TAM] = { 110, 127, 115, 120, 130}; 


  int32_t consumo_mwh = energia_mwh(corrente_ma, tensao_volts, TAM);


  
 int64_t limite_mwh = (int64_t) (orcamento / TARIFA_CENTAVOS ) * MWH_POR_KWH; // limite em mWh

 

 if( consumo_mwh > limite_mwh) {
    printf("O consumo total de energia ultrapassa o limite de orçamento.\n");
 } else {
    printf("O consumo total de energia está dentro do limite de orçamento.\n");
 }




printf("Valor total: %" PRId32 " mWh\n" , consumo_mwh); 



return 0; 

}
