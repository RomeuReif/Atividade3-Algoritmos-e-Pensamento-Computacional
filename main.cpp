#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define MAX_DIAS 7  // maximo dias da semana

void verificarPedagio();
void telaDeBoasVindas();
void menuOpcoes();
void telaDeAjuda();

int main(){
    telaDeBoasVindas();
    return 0;
}

void verificarPedagio() {
    const char *diasDaSemana[] = {"Segunda", "Terça", "Quarta","Quinta", "Sexta", "Sabado", "Domingo"};
    int soma = 0; 
    int maior = 0;
    int indiceDia = 0;
    double media;
    int dias[MAX_DIAS];
    bool verificandoEntrada = true;
    int retorno;

    for (int i = 0; i < MAX_DIAS; i++) 
    {
        verificandoEntrada = true; // para verificar se a entrada é string
        while (verificandoEntrada) // enquanto for diferente de numero, fica no loop
        {
            printf("\x1b[32m%s = \x1b[0m", diasDaSemana[i]); // percorre o array da semana
            retorno = scanf("%d", &dias[i]); // salva a entrada no array enquanto percorre o array
            if (retorno != 1)
            {
                printf("\x1b[31mEntrada invalida!, digite apenas numeros!\x1b[0m\n");
                int c; 
                while ((c = getchar()) != '\n' && c != EOF); // enquanto getchar pega um caracter por vez do buffer e continua ate que a entrada seja enter que usuario digitou ou EOF = FIM DA ENTRADA 
            } else {
                verificandoEntrada = false;
            }
            
        }
        
       
        soma += dias[i]; // soma os valores que ta no array
    }

    for (int i = 0; i < MAX_DIAS; i++) 
    {
        if (maior <= dias[i])  // faz a verificaçao para capturar o maior numero do array dias
        {
            maior = dias[i];
            indiceDia = i; // pega o indice que está dentro do loop para depois pegar o valor certo do arrayDaSemana
        }
        
    }
    
    media = (double)soma / MAX_DIAS; // faz a media
    
    for (int i = 0; i <= 6; i++)
    {
        printf("\x1b[32m Quantidade de veiculos que passou\x1b[0m  \x1b[33m%s: %d\x1b[0m\n", diasDaSemana[i], dias[i]);
    }
    
    printf("\x1b[32mA media de veiculos foi de\x1b[0m\x1b[33m %.2lf\x1b[0m\n", media);
    printf("\x1b[33mDia de pico foi: %s - %d veiculos \x1b[0m\n\n", diasDaSemana[indiceDia], maior);
}

void telaDeBoasVindas() {
    int opcao, retornoOpcao;
    bool repetirPrograma = true;
    printf("\x1b[32m=============================================================\n");
    printf("Bem vindo ao Pedagio Track!\n");
    printf("Estamos aqui para monitorar a quantidade de carros que passam por nos!\n");
    printf("=============================================================\x1b[0m \n\n");

    while (repetirPrograma) // enquanto o cliente nao quiser sair, fica repetindo
    {
        printf("\x1b[32mDeseja ver o menu de opcoes?\x1b[0m \x1b[33m1 = SIM | 2 = NAO\x1b[0m  \n");
        retornoOpcao = scanf("%d", &opcao); // salva o retorno do scanf, sendo 0(string) ou 1(numero) ou EOF
        if (retornoOpcao != 1) // verifica se a entrada nao for numero
        {
            printf("\x1b[31mEntrada invalida!, digite apenas numeros!\x1b[0m\n");
            int c; 
            while ((c = getchar()) != '\n' && c != EOF); // enquanto getchar pega um caracter por vez do buffer e continua ate que a entrada seja enter que usuario digitou ou EOF = FIM DA ENTRADA 
        } else if( opcao != 1 && opcao != 2 ) { // verifica se a entrada for numero e se é diferente de 1 e 2 
            printf("\x1b[31mOpcao invalida, apenas numeros 1 ou 2 sao validos!\x1b[0m \n");
        } else {
            switch (opcao)
            {
            case 1:
                menuOpcoes();
                break;
            case 2:
                printf("\x1b[32m=============================================================\n");
                printf("Saindo do programa!\n");
                printf("Obrigado por ter usado nosso programa!\n");
                printf("Tenha uma otima semana\n");
                printf("=============================================================\x1b[0m\n\n");
                repetirPrograma = false;
            default:
                break;
            }
        }
    }
    
}

void telaDeAjuda() {
    printf("\x1b[32mO pedagio track funciona bem simples, nos monitoramos todos os veiculos que passa nos pedagios por dia da semana!\n");
    printf("Assim conseguimos informacoes de quantidade de veiculos que passam, a media por semana e o dia da semana que passou mais veiculos!\n");
    printf("Para comecar o programa, basta apenas escolher a opcao 1 do menu de opcoes!\x1b[0m\n\n");
}

void menuOpcoes(){
    int opcao, retornoOpcao;
    printf("\x1b[32mEscolha uma das opcoes abaixo!\x1b[0m\n");
    printf("\x1b[33m 1 => Digitar quantidade de veiculos que passou por dia\n 2 => Como funciona o pedagio\n 3 => Sair\x1b[0m\n");
    retornoOpcao = scanf("%d", &opcao); // salva o retorno do scanf, sendo 0(string) ou 1(numero) ou EOF
    if (retornoOpcao != 1)
    {
        printf("\x1b[31mEntrada invalida!, digite apenas numeros!\x1b[0m \n");
        int c; 
        while ((c = getchar()) != '\n' && c != EOF); // enquanto getchar pega um caracter por vez do buffer e continua ate que a entrada seja enter que usuario digitou ou EOF = FIM DA ENTRADA 
    } else if (opcao != 1 && opcao != 2 && opcao != 3)
    {
        printf("\x1b[31mOpcao invalida, apenas numeros 1 2 ou 3 sao validos! \x1b[0m\n");
    } else {
        switch (opcao)
        {
        case 1:
            printf("\x1b[32mA seguir, digite a quantidade de veiculos que passou de acordo com o dia da semana! \x1b[0m \n");
            verificarPedagio();
            break;
        case 2:
            telaDeAjuda();
            break;
        case 3:
            break;
        default:
            break;
        }
    }
}