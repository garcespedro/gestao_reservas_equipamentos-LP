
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


int encontrarIdCliente(int id, Sistema sistema) {
    for (int i = 0; i < sistema.totalClientes; i++) {
        if (sistema.clientes[i].id == id) {
            return i;
        }
    }
    return -1;
}

void criarCliente(Sistema *sistema) {
    if (sistema->totalClientes >= sistema->capacidadeClientes) {
        sistema->capacidadeClientes *= 2;
        sistema->clientes =(Cliente*)realloc(sistema->clientes, sistema->capacidadeClientes * sizeof(Cliente));
        if (!sistema->clientes) {
            puts(MSG_ERRO_CLIENTE);
            return;
        }
    }

    sistema->clientes[sistema->totalClientes].id = sistema->totalClientes + 1;
    lerString(sistema->clientes[sistema->totalClientes].nome, MAX_NOME, MSG_OBTER_NOME);
    lerString(sistema->clientes[sistema->totalClientes].email, MAX_EMAIL, MSG_OBTER_EMAIL);
    sistema->clientes[sistema->totalClientes].nif = obterInt(MIN_NIF, MAX_NIF, MSG_OBTER_NIF);
    sistema->clientes[sistema->totalClientes].data_registo.dia = obterInt(MIN_DIA, MAX_DIA, MSG_OBTER_DIA);
    sistema->clientes[sistema->totalClientes].data_registo.mes = obterInt(MIN_MES, MAX_MES, MSG_OBTER_MES);
    sistema->clientes[sistema->totalClientes].data_registo.ano = obterInt(MIN_ANO, MAX_ANO, MSG_OBTER_ANO);
    sistema->totalClientes++;
    
    puts(MSG_CLIENTE);
    printf("Cliente criado com sucesso! Total de clientes: %d\n", sistema->totalClientes);
}

void atualizarCliente(Sistema *sistema) {
    if (sistema->totalClientes == 0) {
        puts(MSG_SEM_CLIENTE);
        return;
    }

    int id = obterInt(1, sistema->totalClientes, MSG_ATUALiZAR_CLIENTE);
    int indice = encontrarIdCliente(id,*sistema);

    if (indice == -1) {
        printf("Cliente com ID %d não encontrado.\n", id);
        return;
    }
    printf("-----Atualizar Cliente--------\n");
    lerString(sistema->clientes[indice].nome, MAX_NOME, MSG_OBTER_NOME);
    lerString(sistema->clientes[indice].email, MAX_EMAIL, MSG_OBTER_EMAIL);
    sistema->clientes[indice].nif = obterInt(MIN_NIF, MAX_NIF, MSG_OBTER_NIF);
    
   
    puts(MSG_CLIENTE_ATUALIZADO);
}

void listarClientes(Sistema sistema) {
    if (sistema.totalClientes == 0) {
        puts(MSG_SEM_CLIENTE);
        return;
    }

    printf("\n--- Lista de Clientes ---\n");
    for (int i = 0; i < sistema.totalClientes; i++) {
        printf("ID: %d | Nome: %s | Email: %s | NIF: %d | Data de Registo: %d/%d/%d\n",
               sistema.clientes[i].id, sistema.clientes[i].nome, sistema.clientes[i].email, sistema.clientes[i].nif,
               sistema.clientes[i].data_registo.dia, sistema.clientes[i].data_registo.mes, sistema.clientes[i].data_registo.ano);
    }
}

void eliminarCliente(Sistema *sistema) {
    if (sistema->totalClientes == 0) {
        puts(MSG_SEM_CLIENTE);
        return;
    }

    int id = obterInt(1, sistema->totalClientes, "Digite o ID do cliente a ser eliminado: ");
    int indice = encontrarIdCliente(id,*sistema);

    if (indice == -1) {
        printf("Cliente com ID %d não encontrado.\n", id);
        return;
    }
    int reserva = 0;
    
    for (int i = 0; i < sistema->totalReservas; i++){
        if (sistema->reservas[i].id_cliente == id){
            reserva = 1;
        }
    }
    
    if (reserva == 1){
        printf("O cliente tem reservas efetuadas!\n");
    } else{
        int i;
        for (i = indice; i < sistema->totalClientes - 1; i++) {
             sistema->clientes[i] = sistema->clientes[i + 1];
        }
        strcpy(sistema->clientes[i].nome,"");
        strcpy(sistema->clientes[i].email,"");
        sistema->clientes[i].id = 0;
        sistema->clientes[i].data_registo.dia = sistema->clientes[i].data_registo.mes = sistema->clientes[i].data_registo.ano = 0;
        sistema->totalClientes--;
        puts(MSG_CLIENTE_ELIMINADO);
        
    }
    
}

