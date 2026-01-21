/* 
 * File:   input.h
 * Author: Luís Garcês
 * Nº aluno : 8230235
 * email : 8230235@estg.ipp.pt
 * Created on 19 de dezembro de 2024, 13:58
 */

#include "sistema.h"
#include "input.h"
#include "clientes.h"
#include "reservas.h"
#include "espacos.h"
#include "equipamentos.h"
#include "input_espacos.h"
#include "input_clientes.h"
#include "input_reservas.h"
#include "input_equipamentos.h"


void cleanInputBuffer() {
    char ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

int obterInt(int minValor, int maxValor, char *msg) {
    int valor;

    do {
        puts(msg);
        scanf("%d", &valor);
        cleanInputBuffer();

        if ( valor < minValor || valor > maxValor) {
            puts(MSG_ERRO);
        }
    } while (valor < minValor || valor > maxValor);

    return valor;
}

void lerString(char *string, unsigned int tamanho, char *msg){
    puts(msg);
    cleanInputBuffer();
    
    if(fgets(string,tamanho,stdin) != NULL){
        unsigned int len = strlen(string);
        
        if (len > 0 && string[len - 1] == '\n'){
            string[len - 1] = '\0';
        } else{
            cleanInputBuffer();
        }
    } else {
        puts(MSG_ERRO);
    }
}

