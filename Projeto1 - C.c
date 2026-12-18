# include <stdio.h>
# include <stdlib.h>
#include <locale.h>
# define LAB 20
# define DIA 30
int main ()
{
    setlocale(LC_ALL,"portuguese");
    int num_lab, dias, op=-1, cadastro=0, ocup[LAB][DIA], cap[LAB];
    float desen[LAB];
    do{
        printf("\n\tSistema de Monitoramento de Ocupação e Desempenho de Laboratórios\n\n");
        printf("\t\t--------------------------------------\n");
        printf("\t\t| 1 - Cadastrar Dados                |\n");
        printf("\t\t| 2 - Exibir Tabela de Ocupação      |\n");
        printf("\t\t| 3 - Calcular Indicadores           |\n");
        printf("\t\t| 4 - Laboratório Mais Ocupado       |\n");
        printf("\t\t| 5 - Classificação dos Laboratórios |\n");
        printf("\t\t| 6 - Exibir relatório               |\n");
        printf("\t\t| 0 - Encerrar Programa              |\n");
        printf("\t\t--------------------------------------\n");
        printf("\n\nDigite sua opção: ");
        scanf("%d", &op);
        if ((op<0) || (op>6)){
            printf("\n\nOpção inválida!\nTente novamente\n\n");
            system("pause");
            system("cls");
        }
        else if ((op!=1) && (op!=0) && (cadastro==0)) {
            printf("\nDesculpa, você precisa cadastrar os dados primeiro!\n\n");
            system("pause");
            system("cls");
        }
        else{
            switch (op){
                case 1:
                    cadastro = 1;
                    system("cls");
                    do{
                        printf("\n\t---------------------------------------------\n");
                        printf("\t| Cadastrar Dados - Números de Laboratórios |\n");
                        printf("\t---------------------------------------------\n");
                        printf("\n\nDigite o número de laboratórios (1 a 20): ");
                        scanf ("%d", &num_lab);
                        if ((num_lab<1)||(num_lab>LAB)){
                            printf("\nValor inválido!\n");
                            printf("Digite um número entre 1 e 20!\n\n");
                            system("pause");
                            system("cls");
                        }
                    }
                    while ((num_lab<1)||(num_lab>LAB));

                    system("cls");
                    for (int i=0; i<num_lab; i++){
                        do{
                            printf("\n\t-------------------------------------------------\n");
                            printf("\t| Cadastrar Dados - Capacidade dos Laboratórios |\n");
                            printf("\t-------------------------------------------------\n");
                            printf("\n\nDigite a capacidade do laboratório %d: ", i+1);
                            scanf ("%d", &cap[i]);
                            if (cap[i]<=0){
                                printf("\nValor inválido!\n");
                                system("pause");
                                system("cls");
                            }
                            system("cls");
                        }
                        while (cap[i]<=0);
                    }

                    system("cls");
                    do{
                        printf("\n\t------------------------------------\n");
                        printf("\t| Cadastrar Dados - Número de Dias |\n");
                        printf("\t------------------------------------\n");
                        printf("\n\nDigite o número de dias a serem analisados (1 a 30): ");
                        scanf ("%d", &dias);
                        if ((dias<1)||(dias>DIA)){
                            printf("\nValor inválido!\n");
                            printf("Digite um número entre 1 e 30!\n\n");
                            system("pause");
                            system("cls");
                        }
                    }
                    while ((dias<1)||(dias>DIA));

                    system("cls");
                    for (int i=0; i<num_lab; i++){
                        for (int k=0; k<dias; k++){
                            do{
                                printf("\n\t---------------------------------------------\n");
                                printf("\t| Cadastrar Dados - Ocupação de Lab. por Dia|\n");
                                printf("\t---------------------------------------------\n");
                                printf("\n\nOcupação do laboratório %d no dia %d: ", i+1, k+1);
                                scanf ("%d", &ocup[i][k]);
                                if ((ocup[i][k]<0)||(ocup[i][k]>cap[i])){
                                    printf("\nValor inválido\n");
                                    printf("Esse valor não está de acordo com a ocupação máxima do laboratório!\n");
                                    printf("Digite um número entre 0 e %d!\n\n", cap[i]);
                                    system("pause");
                                    system("cls");
                                }
                                system("cls");
                            }
                            while ((ocup[i][k]<0)||(ocup[i][k]>cap[i]));
                        }
                    }

                    system("cls");
                    for (int i=0; i<num_lab; i++){
                        do{
                            printf("\n\t-------------------------------------------------\n");
                            printf("\t| Cadastrar Dados - Média de Desempenho por Lab.|\n");
                            printf("\t-------------------------------------------------\n");
                            printf("\n\nMédia de desempenho do lab. %d: ", i+1);
                            scanf("%f", &desen[i]);
                            if ((desen[i]<0)||(desen[i]>10)){
                                printf("\nValor inválido\n");
                                printf("A média consiste em um número de 1 a 10!\n\n");
                                system("pause");
                                system("cls");
                            }
                            system("cls");
                        }
                        while((desen[i]<0)||(desen[i]>10));
                    }

                    system("cls");
                    printf("\n\n\tCADASTRO FEITO COM SUCESSO!\n\n");
                    system("pause");
                    system("cls");
                break;

                case 2:
                    system("cls");
                    printf("\n\t\t  -------------------------------\n");
                    printf("\t\t  | Tabela de Ocupação dos Lab: |\n");
                    printf("\t\t  -------------------------------\n\n");
                    printf("\n\t\t| Laboratório:  ");
                    for (int i=0; i<dias; i++){
                        printf("| Dia %d  |", i+1);
                    }
                    for (int i=0; i<num_lab; i++){
                        printf("\n\t\t| Laboratório %d ", i+1);
                        for (int k=0; k<dias; k++){
                            printf("|   %d   |", ocup[i][k]);
                        }
                    }
                    printf("\n\n");
                    system("pause");
                    system("cls");
                break;

                case 3:
                    int opcao3=-1, total_ocup, soma, maior_ocup=-1, menor_ocup=100000, total, maior_mov=-1, taxa_soma;
                    float media_ocup, taxa_media;
                    system("cls");
                    do{
                        printf("\n\t\t  CALCULAR INDICADORES\n\n");
                        printf("\t\t---------------------------------\n");
                        printf("\t\t| 1 - Total Diário de Ocupação  |\n");
                        printf("\t\t| 2 - Média Diária de Ocupação  |\n");
                        printf("\t\t| 3 - Maior Ocupação            |\n");
                        printf("\t\t| 4 - Menor Ocupação            |\n");
                        printf("\t\t| 5 - Dia de maior movimentação |\n");
                        printf("\t\t| 6 - Taxa média de Ocupação    |\n");
                        printf("\t\t| 0 - Voltar                    |\n");
                        printf("\t\t---------------------------------\n");
                        printf("\n\nDigite sua opção: ");
                        scanf("%d", &opcao3);
                        if ((opcao3<0)||(opcao3>6)){
                            printf("\n\nOpção inválida!\nTente novamente\n\n");
                            system("pause");
                            system("cls");
                        }
                        else{
                            switch (opcao3){
                                case 1:
                                    system("cls");
                                    printf("\n\t------------------------------------------\n");
                                    printf("\t| Indicadores - Total Diário de Ocupação |\n");
                                    printf("\t------------------------------------------\n");
                                    for (int k=0; k<dias; k++){
                                        printf("\n\n  DIA %d: ", k+1);
                                        total_ocup = 0;
                                        for (int j=0; j<num_lab; j++){
                                            total_ocup+=ocup[j][k];
                                        }
                                        printf("%d pessoas", total_ocup);
                                    }
                                    printf("\n\n");
                                    system("pause");
                                    system("cls");
                                break;

                                case 2:
                                    system("cls");
                                    printf("\n\t------------------------------------------\n");
                                    printf("\t| Indicadores - Média Diária de Ocupação |\n");
                                    printf("\t------------------------------------------\n");
                                    for (int i=0; i<num_lab; i++){
                                        printf("\n\n  LAB. %d: ", i+1);
                                        soma = 0;
                                        for (int k=0; k<dias; k++){
                                            soma+=ocup[i][k];
                                        }
                                        media_ocup= (float)soma/dias;
                                        printf("%.2f pessoas por dia", media_ocup);
                                    }
                                    printf("\n\n");
                                    system("pause");
                                    system("cls");
                                break;

                                case 3:
                                    system("cls");
                                    printf("\n\t--------------------------------\n");
                                    printf("\t| Indicadores - Maior Ocupação |\n");
                                    printf("\t--------------------------------\n");
                                    for (int j=0; j<num_lab; j++){
                                        for (int k=0; k<dias; k++){
                                            if (ocup[j][k]>maior_ocup){
                                                maior_ocup = ocup[j][k];
                                            }
                                        }
                                    }
                                    printf("\nMaior ocupacao: %d alunos\n", maior_ocup);
                                    for (int j=0; j<num_lab; j++){
                                        for (int k=0; k<dias; k++){
                                            if (ocup[j][k] == maior_ocup){
                                                printf("\nLaboratorio %d - Dia %d\n", j+1, k+1);
                                            }
                                        }
                                    }
                                    printf("\n\n");
                                    system("pause");
                                    system("cls");
                                break;

                                case 4:
                                    system("cls");
                                    printf("\n\t--------------------------------\n");
                                    printf("\t| Indicadores - Menor Ocupação |\n");
                                    printf("\t--------------------------------\n");
                                    for (int j=0; j<num_lab; j++){
                                        for (int k=0; k<dias; k++){
                                            if (ocup[j][k]<menor_ocup){
                                                menor_ocup = ocup[j][k];
                                            }
                                        }
                                    }
                                    printf("\nMenor ocupacao: %d alunos\n", menor_ocup);
                                    for (int j=0; j<num_lab; j++){
                                        for (int k=0; k<dias; k++){
                                            if (ocup[j][k] == menor_ocup){
                                                printf("\nLaboratorio %d - Dia %d\n", j+1, k+1);
                                            }
                                        }
                                    }
                                    printf("\n\n");
                                    system("pause");
                                    system("cls");
                                break;

                                case 5:
                                    system("cls");
                                    printf("\n\t-------------------------------------------\n");
                                    printf("\t| Indicadores - Dia de Maior Movimentação |\n");
                                    printf("\t-------------------------------------------\n");
                                    for (int k=0; k<dias; k++){
                                        total = 0;
                                        for(int j=0; j<num_lab; j++){
                                            total+=ocup[j][k];
                                            if (total>maior_mov){
                                                maior_mov = total;
                                            }
                                        }
                                    }
                                    printf("\nMaior movimentação: %d pessoas", maior_mov);
                                    for (int k=0; k<dias; k++){
                                        total = 0;
                                        for (int j=0; j<num_lab; j++){
                                            total+=ocup[j][k];
                                        }
                                        if (total==maior_mov){
                                            printf("\n\nDia: %d", k+1);
                                        }
                                    }
                                    printf("\n\n");
                                    system("pause");
                                    system("cls");
                                break;

                                case 6:
                                    system("cls");
                                    printf("\n\t-------------------------------------------\n");
                                    printf("\t| Indicadores - Taxa Média de Ocupação (%%)|\n");
                                    printf("\t--------------------------------------------\n");
                                    for (int i=0; i<num_lab; i++){
                                        printf("\n\n  LAB. %d: ", i+1);
                                        taxa_soma = 0;
                                        for (int k=0; k<dias; k++){
                                            taxa_soma+=ocup[i][k];
                                        }
                                        taxa_media = (float)taxa_soma/dias;
                                        taxa_media = (float)(taxa_media/cap[i])*100;
                                        printf("%.2f%%", taxa_media);
                                    }
                                    printf("\n\n");
                                    system("pause");
                                    system("cls");
                                break;
                            }

                        }
                        system ("cls");
                    }
                    while (opcao3!=0);
                break;

                case 4:
                    int dia4, ocup4=0;
                    system("cls");
                    do{
                        printf("\n\t-----------------------------\n");
                        printf("\t| Laboratório Mais Ocupado: |\n");
                        printf("\t-----------------------------\n");
                        printf("\n\nDigite um dia para verificar: ");
                        scanf ("%d", &dia4);
                        if ((dia4<1)||(dia4>dias)){
                            printf("\nValor inválido!\n");
                            printf("Digite um número entre 1 e %d!\n\n", dias);
                            system("pause");
                            system("cls");
                        }
                    }
                    while((dia4<1)||(dia4>dias));

                    for (int i=0; i<num_lab; i++){
                        if (ocup[i][dia4-1]>ocup4){
                            ocup4 = ocup[i][dia4-1];
                        }
                    }
                    for (int i=0; i<num_lab; i++){
                        if (ocup[i][dia4-1]==ocup4){
                            printf("\n\nLaboratório mais ocupado: %d", i+1);
                        }
                    }
                    printf("\n\nQuantidade de alunos: %d", ocup4);
                    printf("\n\n");
                    system("pause");
                    system("cls");
                break;



                case 5:
                    int soma5;
                    float taxa5;
                    system("cls");
                    printf("\n\t-----------------------------------\n");
                    printf("\t| Classificação dos laboratórios: |\n");
                    printf("\t-----------------------------------\n");
                    for (int i=0; i<num_lab; i++){
                        printf("\n\nLaboratorio %d: ", i+1);
                        soma5 = 0;
                        for (int k=0; k<dias; k++){
                            soma5+=ocup[i][k];
                        }
                        taxa5 = (float)soma5/dias;
                        taxa5 = (float)(taxa5/cap[i])*100;
                        if ((desen[i]>=7.5)&&(taxa5>=80)){
                            printf("Bom desempenho e ocupacao\n\n");
                        }
                        else if ((desen[i]>=7.5)&&(taxa5>=60)&&(taxa5<80)){
                            printf("Boa ocupacao\n\n");
                        }
                        else if ((desen[i]>=5)&&(desen[i]<7.5)&&(taxa5>=50)&&(taxa5<60)){
                            printf("Na media\n\n");
                        }
                        else if (taxa5<50){
                            printf("Subutilizado\n\n");
                        }
                        else{
                            printf("Laboratorio fora dos criterios de classificacao\n\n");
                        }
                    }
                    printf("\n\n");
                    system("pause");
                    system("cls");
                break;

                case 6:
                    int opcao6=-1, lab6, soma6=0, max6=0, min6=10000;
                    float media6, taxa6;
                    system("cls");
                    do{
                        printf("\n\t\t  EXIBIR RELATÓRIO \n\n");
                        printf("\t\t----------------------------\n");
                        printf("\t\t| 1 - Relatório de um lab. |\n");
                        printf("\t\t| 2 - Relatório Final      |\n");
                        printf("\t\t| 0 - Voltar               |\n");
                        printf("\t\t----------------------------\n");
                        printf("\n\nDigite sua opção: ");
                        scanf("%d", &opcao6);
                        if ((opcao6<0)||(opcao6>2)){
                            printf("\n\nOpção inválida!\nTente novamente\n\n");
                            system("pause");
                            system("cls");
                        }
                        else{
                            switch (opcao6){
                                case 1:
                                    system("cls");
                                    printf("\n\t--------------------------------\n");
                                    printf("\t| Relatório de um Laboratório: |\n");
                                    printf("\t--------------------------------\n");
                                    do{
                                        soma6=0;
                                        max6=0;
                                        min6=10000;
                                        media6=0;
                                        taxa6=0;
                                        printf("\n\nLaboratório: : ");
                                        scanf ("%d", &lab6);
                                        if ((lab6<1)||(lab6>num_lab)){
                                            printf("\nValor inválido!\n");
                                            printf("Digite um número entre 1 e %d!\n\n", num_lab);
                                            system("pause");
                                            system("cls");
                                        }
                                    }
                                    while ((lab6<1)||(lab6>num_lab));

                                    printf("\n\nCapacidade do lab.: %d", cap[lab6-1]);
                                    for (int i=0; i<dias; i++){
                                        soma6+=ocup[lab6-1][i];
                                        if (ocup[lab6-1][i]<min6){
                                            min6 = ocup[lab6-1][i];
                                        }
                                        if (ocup[lab6-1][i]>max6){
                                            max6 = ocup[lab6-1][i];
                                        }
                                    }
                                    media6 = (float)soma6/dias;
                                    taxa6 = (float)(media6/cap[lab6-1])*100;
                                    printf("\n\nMédia de ocupação: %.2f", media6);
                                    printf("\n\nMaior ocupação: %d", max6);
                                    printf("\n\nMenor ocupação: %d", min6);
                                    printf("\n\nTaxa de ocupação: %.2f%%", taxa6);
                                    printf("\n\nDesempenho médio: %.2f", desen[lab6-1]);
                                    printf("\n\nClassificação: ");
                                    if ((desen[lab6-1]>=7.5)&&(taxa6>=80)){
                                        printf("Bom desempenho e ocupacao\n\n");
                                    }
                                    else if ((desen[lab6-1]>=7.5)&&(taxa6>=60)&&(taxa6<80)){
                                        printf("Boa ocupacao\n\n");
                                    }
                                    else if ((desen[lab6-1]>=5)&&(desen[lab6-1]<7.5)&&(taxa6>=50)&&(taxa6<60)){
                                        printf("Na media\n\n");
                                    }
                                    else if (taxa6<50){
                                        printf("Subutilizado\n\n");
                                    }
                                    else{
                                        printf("Laboratorio fora dos criterios de classificacao\n\n");
                                    }
                                    printf("\n\n");
                                    system("pause");
                                    system("cls");
                                break;

                                case 2:
                                    system("cls");
                                    printf("\n\t------------------------------\n");
                                    printf("\t| Relatório dos Laboratório: |\n");
                                    printf("\t------------------------------\n");
                                    for (int j=0; j<num_lab; j++){
                                        printf("\n\n\n\nLABORATÓRIO %d", j+1);
                                        soma6=0;
                                        max6=0;
                                        min6=10000;
                                        media6=0;
                                        taxa6=0;
                                        printf("\n\nCapacidade do lab.: %d", cap[j]);
                                        for (int k=0; k<dias; k++){
                                            soma6+=ocup[j][k];
                                            if (ocup[j][k]<min6){
                                                min6 = ocup[j][k];
                                            }
                                            if (ocup[j][k]>max6){
                                                max6 = ocup[j][k];
                                            }
                                        }
                                        media6 = (float)soma6/dias;
                                        taxa6 = (float)(media6/cap[j])*100;
                                        printf("\n\nMédia de ocupação: %.2f", media6);
                                        printf("\n\nMaior ocupação: %d", max6);
                                        printf("\n\nMenor ocupação: %d", min6);
                                        printf("\n\nTaxa de ocupação: %.2f%%", taxa6);
                                        printf("\n\nDesempenho médio: %.2f", desen[j]);
                                        printf("\n\nClassificação: ");
                                        if ((desen[j]>=7.5)&&(taxa6>=80)){
                                            printf("Bom desempenho e ocupacao\n\n");
                                        }
                                        else if ((desen[j]>=7.5)&&(taxa6>=60)&&(taxa6<80)){
                                            printf("Boa ocupacao\n\n");
                                        }
                                        else if ((desen[j]>=5)&&(desen[j]<7.5)&&(taxa6>=50)&&(taxa6<60)){
                                            printf("Na media\n\n");
                                        }
                                        else if (taxa6<50){
                                            printf("Subutilizado\n\n");
                                        }
                                        else{
                                            printf("Laboratorio fora dos criterios de classificacao\n\n");
                                        }
                                    }
                                    printf("\n\n");
                                    system("pause");
                                    system("cls");
                                break;
                            }
                        }
                        system("cls");
                    }
                    while (opcao6!=0);

                break;
            }
        }
    }
    while (op!=0);
    return 0;
}
