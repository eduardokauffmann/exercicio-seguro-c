#include <stdio.h>
#include <stdlib.h>
#include <locale.h>



int main()
{
    setlocale(LC_ALL, "Portuguese");

    int TIPOveiculo, TIPOseguro, IDADE, EIXOS;
    float ValorBASE = 0, Adicionais = 0, adicionalidade = 0, Custocobertura =0, TOTAL;
    do{
    printf("Sistema de Cálculo de Seguro \n\n");
    printf("Tipo de veiculo: \n");
    printf ("1. Passeio\n 2. Carga pesada\n 3. Caminhonete\n 4. Moto (<999cc) \n 5. Moto (1000+cc)\n");
    scanf("%d", & TIPOveiculo);
    if (TIPOveiculo<1 || TIPOveiculo> 5){
        printf("\n Opção invalida! Escolha entre 1 e 5.");
    }

    }while (TIPOveiculo <1 || TIPOveiculo> 5);

//VALOR BASE E CATEGORIA
    if (TIPOveiculo >=4){
    ValorBASE = 1200.00;
    if (TIPOveiculo ==4)Adicionais = ValorBASE * 0.80; //80%
    else Adicionais = ValorBASE * 0.90; //90%
     }else{
     ValorBASE = 1000.00; //demais
     if (TIPOveiculo == 1)Adicionais = ValorBASE *0.10; //10%
    else if (TIPOveiculo == 2) Adicionais = ValorBASE*0.20;
    else Adicionais = ValorBASE * 0.90;
     }

//IDADE
    printf(" Idade do condutor: \n");
    scanf("%d", &IDADE);
//ADICIONALIDADE
    if(IDADE<25) adicionalidade = ValorBASE * 0.15;
    else if (IDADE<=29) adicionalidade = ValorBASE * 0.10;
    else adicionalidade = ValorBASE * 0.05;


//COBERTURA
   do {printf("\nTipo de Seguro:\n1. Basico\n2. Parcial\n3. Completo\nEscolha: ");
    scanf("%d", &TIPOseguro);

   } while (TIPOseguro <1 || TIPOseguro >3);

   if (TIPOveiculo == 2 || TIPOveiculo == 3) {
    printf("Digite a quantidade de eixos: ");
    scanf("%d", &EIXOS);

    if (TIPOseguro == 1) Custocobertura = (0.03 * EIXOS) * ValorBASE;
    else if (TIPOseguro == 2) Custocobertura = (0.05 * EIXOS) * ValorBASE;
    else Custocobertura = (0.10 * EIXOS) * ValorBASE;

    } else if (TIPOveiculo == 1) {
    if (TIPOseguro == 3) Custocobertura = 10.00;
    else Custocobertura = 2.00;

    } else if (TIPOveiculo ==4){
    if (TIPOseguro == 1) Custocobertura = -5.00;
    else if (TIPOseguro == 2) Custocobertura = 15.00;
    else Custocobertura = 100.00;

    }else if (TIPOveiculo == 5) {
    if (TIPOseguro== 1) Custocobertura= 10;
    else if (TIPOseguro == 2) Custocobertura = 20.00;
    else Custocobertura = 100.00;
    }



    TOTAL = ValorBASE + Adicionais + adicionalidade + Custocobertura;


    printf("\nTOTAL  \n");
    printf("Valor Base: R$ %.2f\n", ValorBASE);
    printf("Adicional Categoria: R$ %.2f\n", Adicionais);
    printf("Adicional Idade: R$ %.2f\n", adicionalidade);
    printf("Custo Cobertura: R$ %.2f\n", Custocobertura);
    printf("VALOR TOTAL: R$ %.2f\n", TOTAL);

    return 0;

}







