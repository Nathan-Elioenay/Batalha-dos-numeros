#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main(){
    int numero, computador, resultado, pontos;
    char comparacao;
    int opcao;
    char nome[50];

    srand(time(0));

    printf("########       ##########       ##############      ##########       #            #        #     ##########\n");
    printf("#       #      #        #              #            #        #       #            #        #     #        #\n");
    printf("#        #     #        #              #            #        #       #            #        #     #        #\n");
    printf("#        #     #        #              #            #        #       #            #        #     #        #\n");
    printf("#########      ##########              #            ##########       #            ##########     ##########\n");
    printf("#       #      #        #              #            #        #       #            #        #     #        #\n");
    printf("#        #     #        #              #            #        #       #            #        #     #        #\n");
    printf("#       #      #        #              #            #        #       #            #        #     #        #\n");
    printf("########       #        #              #            #        #       ##########   #        #     #        #\n\n\n");


    printf("####       #########     #########\n");
    printf("#    #     #       #     #\n");
    printf("#     #    #       #     #\n");
    printf("#      #   #       #     #########\n");
    printf("#     #    #       #             #\n");
    printf("#    #     #       #             #\n");
    printf("####       #########     #########\n\n\n");



    printf("####           #  #           #  ####          ####    ##########     ##########          #######        ################\n");
    printf("#   #          #  #           #  #   #        #   #    #              #         #       #         #      #\n");
    printf("#    #         #  #           #  #    #      #    #    #              #          #     #           #     #\n");
    printf("#     #        #  #           #  #     #    #     #    #              #          #    #              #   #\n");
    printf("#      #       #  #           #  #      ####      #    ##########     ###########    #                #  ################\n");
    printf("#       #      #  #           #  #                #    #              #  #            #              #                  #\n");
    printf("#        #     #  #           #  #                #    #              #    #           #            #                   #\n");
    printf("#         #    #   #         #   #                #    #              #     #           #          #                    #\n");
    printf("#          ####       # # #      #                #    ##########     #       ###         #######        ################\n\n\n"); 
    
    
    printf("Para comecar digite seu nome:\t");
    scanf("%s", nome);

    do{
        pontos = 0;
        printf("\n---------- Nova partida iniciada ----------\n");


        while(1){
            
            computador = rand() % 100 + 1;

            printf("Escolha uma das opcoes abaixo;\n");
            printf("M - maior;\n");
            printf("N - menor;\n");
            printf("I - igual;\n");
            printf("Maior, Menor ou Igual?\t");
            scanf(" %c", &comparacao);

            printf("%s, escolha um numero de 0 a 100 :\t", nome);
            scanf("%d", &numero);


            switch(comparacao){
                case 'M':
                case 'm':
                    resultado = numero > computador ? 1:0;
                break;

                case 'N':
                case 'n':
                    resultado = numero < computador ? 1:0;
                break;

                case 'I':
                case 'i':
                    resultado = numero == computador ? 1:0;
                break;

                default:
                    printf("opcao invalida...\n\n");
                    resultado = -1;
                break;

            }

            printf("O numero do escolhido pelo jogador %s e: %d \nO numero escolhido pelo Computador e: %d \n\n", nome, numero, computador);

            if(resultado == 1){
                pontos++;
                printf("##### %s Venceu!!!#####\n\n", nome);
                printf("Sua pontuacao: %dpts \n\n", pontos);
            }else if(resultado == 0){
                printf("%s, voce perdeu!!\n", nome);
                printf("Sua pontuacao final e: %dpts \n", pontos);
                break;
            }
        }
        printf("Para jogar novamente digite: 1 = sim / 0 = nao:\t");
        scanf("%d", &opcao);
        printf("\n\n");
    }while(opcao == 1);

    printf("Jogo finalizado...\n\n");
    printf("Sua pontuacao total foi: %d pontos.\n\n\n", pontos);
}