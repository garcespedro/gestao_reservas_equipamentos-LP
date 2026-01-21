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

void criarReserva(Sistema *sistema) {
    if (sistema->totalReservas >= sistema->capacidadeReservas) {
        sistema->capacidadeReservas *= 2;
        sistema->reservas =(Reserva*)realloc(sistema->reservas, sistema->capacidadeReservas * sizeof(Reserva));
        if (!sistema->reservas) {
            puts(MSG_ERRO_RESERVA);
            return;
        }
    }

    sistema->reservas[sistema->totalReservas].id = sistema->totalReservas + 1;
    sistema->reservas[sistema->totalReservas].id_cliente = obterInt(1, sistema->totalClientes, "Indique o ID do cliente:");
    sistema->reservas[sistema->totalReservas].id_espaco = obterInt(1, sistema->totalEspacos, "Indique o ID do espaço:");
    sistema->reservas[sistema->totalReservas].data_reserva.dia = obterInt(MIN_DIA, MAX_DIA, "Indique o dia da reserva:");
    sistema->reservas[sistema->totalReservas].data_reserva.mes = obterInt(MIN_MES, MAX_MES, "Indique o mês da reserva:");
    sistema->reservas[sistema->totalReservas].data_reserva.ano = obterInt(MIN_ANO, MAX_ANO, "Indique o ano da reserva:");
    sistema->reservas[sistema->totalReservas].duracao = obterInt(1, 24, "Indique a duração da reserva (em horas):");
    sistema->reservas[sistema->totalReservas].participantes = obterInt(1, 50, "Indique o número de participantes:");
    sistema->reservas[sistema->totalReservas].estado = PENDENTE;
    sistema->reservas[sistema->totalReservas].id_equipamento = obterInt(1, sistema->totalEquipamentos, "Indique o ID do equipamento reservado:");
    sistema->reservas[sistema->totalReservas].quantidade = obterInt(1, 10, "Indique a quantidade do equipamento reservado:");

    sistema->totalReservas++;
    puts(MSG_RESERVA);
}

void listarReservas(Sistema sistema) {
    if (sistema.totalReservas == 0) {
        puts(MSG_SEM_RESERVA);
        return;
    }

    printf("\n--- Lista de Reservas ---\n");
    for (int i = 0; i < sistema.totalReservas; i++) {
        Reserva *reserva = &sistema.reservas[i];
        printf("ID: %d | Cliente ID: %d | Espaço ID: %d | Data: %d/%d/%d | Duração: %d horas | Estado: %d | Equipamento ID: %d | Quantidade: %d\n",
               reserva->id, reserva->id_cliente, reserva->id_espaco,
               reserva->data_reserva.dia, reserva->data_reserva.mes, reserva->data_reserva.ano,
               reserva->duracao, reserva->estado, reserva->id_equipamento, reserva->quantidade);
    }
}

void atualizarReserva(Sistema *sistema) {
    if (sistema->totalReservas == 0) {
        puts(MSG_SEM_RESERVA);
        return;
    }

    int id = obterInt(1, sistema->totalReservas, MSG_ATUALIZAR_RESERVA);
    int indice = id - 1; // Ajuste para índice zero

    if (indice < 0 || indice >= sistema->totalReservas) {
        printf("Reserva com ID %d não encontrada.\n", id);
        return;
    }

    printf("----- Atualizar Reserva --------\n");
    sistema->reservas[indice].id_cliente = obterInt(1, sistema->totalClientes, "Indique o novo ID do cliente:");
    sistema->reservas[indice].id_espaco = obterInt(1, sistema->totalEspacos, "Indique o novo ID do espaço:");
    sistema->reservas[indice].data_reserva.dia = obterInt(MIN_DIA, MAX_DIA, "Indique o novo dia da reserva:");
    sistema->reservas[indice].data_reserva.mes = obterInt(MIN_MES, MAX_MES, "Indique o novo mês da reserva:");
    sistema->reservas[indice].data_reserva.ano = obterInt(MIN_ANO, MAX_ANO, "Indique o novo ano da reserva:");
    sistema->reservas[indice].duracao = obterInt(1, 24, "Indique a nova duração da reserva (em horas):");
    sistema->reservas[indice].participantes = obterInt(1, 50, "Indique o novo número de participantes:");
    sistema->reservas[indice].estado = obterInt(0, 3, MSG_OBTER_ESTADO_RESERVA);
    sistema->reservas[indice].id_equipamento = obterInt(1, sistema->totalEquipamentos, "Indique o novo ID do equipamento reservado:");
    sistema->reservas[indice].quantidade = obterInt(1, 10, "Indique a nova quantidade do equipamento reservado:");

    puts(MSG_RESERVA_ATUALIZADA);
}

void eliminarReserva(Sistema *sistema) {
    if (sistema->totalReservas == 0) {
        puts(MSG_SEM_RESERVA);
        return;
    }

    int id = obterInt(1, sistema->totalReservas, MSG_ELIMINAR_RESERVA);
    int indice = id - 1;

    if (indice < 0 || indice >= sistema->totalReservas) {
        printf("Reserva com ID %d não encontrada.\n", id);
        return;
    }

    // Marcar a reserva como inativa
    sistema->reservas[indice].estado = CANCELADA; 

    puts(MSG_RESERVA_ELIMINADA);
}
