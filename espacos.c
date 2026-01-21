
/* 
 * File:   input.h
 * Author: Luís Garcês
 * Nº aluno : 8230235
 * email : 8230235@estg.ipp.pt
 * Created on 19 de dezembro de 2024, 13:58
 */


#include "input.h"
#include "sistema.h"
#include "clientes.h"
#include "reservas.h"
#include "espacos.h"
#include "equipamentos.h"
#include "input_espacos.h"
#include "input_clientes.h"
#include "input_reservas.h"
#include "input_equipamentos.h"


int encontrarIdEspaco(int id, Sistema sistema) {
    for (int i = 0; i < sistema.totalEspacos; i++) {
        if (sistema.espacos[i].id == id) {
            return i;
        }
    }
    return -1;
}

void criarEspaco(Sistema *sistema){
    if (sistema->totalEspacos >= sistema->capacidadeEspacos) {
        sistema->capacidadeEspacos *= 2;
        sistema->espacos =(Espaco*)realloc(sistema->espacos, sistema->capacidadeEspacos * sizeof(Espaco));
        if (!sistema->espacos) {
            puts(MSG_ERRO_ESPACO);
            return;
        }
    }    
    sistema->espacos[sistema->totalEspacos].id = sistema->totalEspacos + 1;
    lerString(sistema->espacos[sistema->totalEspacos].nome, MAX_NOME_ESPACO, MSG_OBTER_NOME_ESPACO);
    sistema->espacos[sistema->totalEspacos].capacidade = obterInt(MIN_CAPACIDADE_ESPACO, MAX_CAPACIDADE_ESPACO, MSG_OBTER_CAPACIDADE_ESPACO);
    if (sistema->espacos[sistema->totalEspacos].capacidade > 100){
        sistema->espacos[sistema->totalEspacos].tipo = ESPACO_EXTERNO_GRANDE_DIMENSAO;
    } else {
        sistema->espacos[sistema->totalEspacos].tipo = ESPACO_EXTERNO_PEQUENA_DIMENSAO;
    }
    sistema->espacos[sistema->totalEspacos].estado = DISPONIVEL;
    sistema->espacos[sistema->totalEspacos].numero_reservas = 0;
    sistema->totalEspacos++;

    puts(MSG_ESPACO);
    
}

void eliminarEspaco(Sistema *sistema){
    
    if (sistema->totalEspacos == 0){
        printf("Nao existem espacos adicionados!\n");
        return;
    }
    
    
    int id = obterInt(1, sistema->totalEspacos, MSG_ELIMINAR_ESPACO);
    int indice = encontrarIdEspaco(id,*sistema);

    if (indice == -1) {
        printf("Espaço com ID %d não encontrado.\n", id);
        return;
    }
    
    if(sistema->espacos[indice].estado == DISPONIVEL){
        int i;
        for (i = indice; i < sistema->totalEspacos - 1; i++) {
            sistema->espacos[i] = sistema->espacos[i + 1];
        }
        strcpy(sistema->espacos[i].nome,"");
        sistema->espacos[i].capacidade = 0;
        sistema->espacos[i].id = 0;
        sistema->espacos[i].numero_reservas = 0;
        sistema->totalEspacos--;
        puts(MSG_ESPACO_ELIMINADO);
    } else{
        puts(MSG_ESPACO_RESERVADO);
    }
    
}

void atualizarEspaco(Sistema *sistema) {
    int id = obterInt(1, sistema->totalEspacos, MSG_ATUALIZAR_ESPACO);
    int indice = encontrarIdEspaco(id,*sistema);

    if (indice == -1) {
        printf("Espaço com ID %d não encontrado.\n", id);
        return;
    }
    lerString(sistema->espacos[indice].nome, MAX_NOME_ESPACO, MSG_OBTER_NOME_ESPACO);
    sistema->espacos[indice].capacidade = obterInt(MIN_CAPACIDADE_ESPACO, MAX_CAPACIDADE_ESPACO, MSG_OBTER_CAPACIDADE_ESPACO);
    
    if (sistema->espacos[sistema->totalEspacos].capacidade > 100){
        sistema->espacos[sistema->totalEspacos].tipo = ESPACO_EXTERNO_GRANDE_DIMENSAO;
    } else {
        sistema->espacos[sistema->totalEspacos].tipo = ESPACO_EXTERNO_PEQUENA_DIMENSAO;
    }
    
    if (sistema->espacos[indice].estado == RESERVADO){
        sistema->espacos[indice].estado = DISPONIVEL;
    }
    
    if (sistema->espacos[indice].estado == DISPONIVEL){
        sistema->espacos[indice].estado = RESERVADO;
    }
    
    puts(MSG_ESPACO_ATUALIZADO);
 
}

void listarEspacos(Sistema sistema) {
    if (sistema.totalEspacos == 0) {
        puts(MSG_SEM_ESPACO);
        return;
    }

    printf("\n--- Lista de Espaços ---\n");
    for (int i = 0; i < sistema.totalEspacos; i++) {
        Espaco *espaco = &sistema.espacos[i];
        
        printf("ID: %d | Nome: %s | Capacidade: %d | Tipo: %d | Estado: %d | Número de Reservas: %d\n",
               espaco->id, espaco->nome, espaco->capacidade, espaco->tipo, espaco->estado, espaco->numero_reservas);
    }
}