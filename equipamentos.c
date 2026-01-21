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

int encontrarIdEquipamento(int id, Sistema sistema) {
    for (int i = 0; i < sistema.totalEquipamentos; i++) {
        if (sistema.equipamentos[i].id == id) {
            return i;
        }
    }
    return -1;
}

void criarEquipamento(Sistema *sistema) {
    if (sistema->totalEquipamentos >= sistema->capacidadeEquipamentos) {
        sistema->capacidadeEquipamentos *= 2;
        sistema->equipamentos =(Equipamento*)realloc(sistema->equipamentos, sistema->capacidadeEquipamentos * sizeof(Equipamento));
        if (!sistema->equipamentos) {
            puts(MSG_ERRO_EQUIPAMENTO);
            return;
        }
    }

    sistema->equipamentos[sistema->totalEquipamentos].id = sistema->totalEquipamentos + 1;
    lerString(sistema->equipamentos[sistema->totalEquipamentos].nome, MAX_NOME_EQUIPAMENTO, "Indique o nome do equipamento:");
    sistema->equipamentos[sistema->totalEquipamentos].tipo = (TipoEquipamento)obterInt(MIN_TIPO_EQUIPAMENTO, MAX_TIPO_EQUIPAMENTO, MSG_OBTER_TIPO_EQUIPAMENTO);
    sistema->equipamentos[sistema->totalEquipamentos].estado = EQUI_DISPONIVEL;
    sistema->equipamentos[sistema->totalEquipamentos].numero_reservas = 0;

    sistema->totalEquipamentos++;
    puts(MSG_EQUIPAMENTO_ADICIONADO);
}

void listarEquipamentos(Sistema sistema) {
    if (sistema.totalEquipamentos == 0) {
        puts(MSG_SEM_EQUIPAMENTOS);
        return;
    }

    printf("\n--- Lista de Equipamentos ---\n");
    for (int i = 0; i < sistema.totalEquipamentos; i++) {
        Equipamento *equipamento = &sistema.equipamentos[i];
        printf("ID: %d | Nome: %s | Tipo: %d | Estado: %d | Número de Reservas: %d\n",
                   equipamento->id, equipamento->nome, equipamento->tipo, equipamento->estado, equipamento->numero_reservas);
    }
}

void atualizarEquipamento(Sistema *sistema) {
    int id = obterInt(1, sistema->totalEquipamentos, "Indique o ID do equipamento a ser atualizado:");
    int indice = encontrarIdEquipamento(id, *sistema);

    if (indice == -1) {
        printf("Equipamento com ID %d não encontrado.\n", id);
        return;
    }

    lerString(sistema->equipamentos[indice].nome, MAX_NOME_EQUIPAMENTO, "Indique o novo nome do equipamento:");
    sistema->equipamentos[indice].tipo = (TipoEquipamento)obterInt(MIN_TIPO_EQUIPAMENTO, MAX_TIPO_EQUIPAMENTO, MSG_OBTER_TIPO_EQUIPAMENTO);
    sistema->equipamentos[indice].estado =(EstadoEquipamento) obterInt(MIN_ESTADO_EQUIPAMENTO, MAX_ESTADO_EQUIPAMENTO, MSG_OBTER_ESTADO_EQUIPAMENTO);

    puts(MSG_EQUIPAMENTO_ATUALIZADO);
}

void eliminarEquipamento(Sistema *sistema) {
    
    if (sistema->totalEquipamentos == 0){
        printf("Nao existem equipamentos adicionados!");
        return;
    }
    
    int id = obterInt(1, sistema->totalEquipamentos, "Indique o ID do equipamento a ser eliminado:");
    int indice = encontrarIdEquipamento(id, *sistema); 

    if (indice == -1) {
        printf("Equipamento com ID %d não encontrado.\n", id);
        return;
    }
    
    if (sistema->equipamentos[indice].estado == EQUI_DISPONIVEL){
        int i;
        for ( i = indice; i < sistema->totalEquipamentos - 1; i++){
            sistema->equipamentos[i] = sistema->equipamentos[i + 1];
        }
        sistema->equipamentos[i].id = 0;
        strcpy(sistema->equipamentos[i].nome,"");
        sistema->equipamentos[sistema->totalEquipamentos].numero_reservas = 0;
        sistema->totalEquipamentos--;
        
        puts(MSG_EQUIPAMENTO_REMOVIDO);
        
    } else{
        printf("Nao é possivel remover um equipamento que se encontra em manutencao ou esta reservado!\n");
    }
    
}