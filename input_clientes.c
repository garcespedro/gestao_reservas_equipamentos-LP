/* 
 * File:   input_clientes.h
 * Author: Luis Garcês
 * Email : 8230235@estg.ipp.pt
 * Created on 24 de dezembro de 2024, 20:36
 */

#include "sistema.h"
#include "clientes.h"
#include "input_clientes.h"

void relatorioTotalClientes(Sistema sistema) {
    printf("Total de clientes registados: %d\n", sistema.totalClientes);
}

void relatorioReservasPorCliente(Sistema sistema) {
    if (sistema.totalClientes == 0) {
        puts(MSG_SEM_CLIENTE);
        return;
    }

    if (sistema.totalReservas == 0) {
        printf("Nenhuma reserva efetuada.\n");
        return;
    }

    printf("\n--- Relatório de Reservas por Cliente ---\n");
    for (int i = 0; i < sistema.totalClientes; i++) {
        Cliente *cliente = &sistema.clientes[i];
        int totalReservas = 0;

        printf("\nCliente: %s\n", cliente->nome);
        printf("NIF: %d\n", cliente->nif);
        printf("Email: %s\n", cliente->email);
        printf("Reservas:\n");

        for (int j = 0; j < sistema.totalReservas; j++) {
            Reserva *reserva = &sistema.reservas[j];
            if (reserva->id_cliente == cliente->id) {
                totalReservas++;
                printf("  - ID Reserva: %d | Espaço: %s | Data: %d/%d/%d | Duração: %d horas\n",
                       reserva->id,
                       sistema.espacos[reserva->id_espaco - 1].nome, 
                       reserva->data_reserva.dia, reserva->data_reserva.mes, reserva->data_reserva.ano,
                       reserva->duracao);
            }
        }

        if (totalReservas == 0) {
            printf("  Nenhuma reserva efetuada.\n");
        } else {
            printf("Total de Reservas: %d\n", totalReservas);
        }
    }
}

void relatorioClientesMaisAtivos(Sistema sistema) {
    printf("\n--- Clientes Mais Ativos ---\n");

    if (sistema.totalClientes == 0) {
        puts(MSG_SEM_CLIENTE);
        return;
    }

    Cliente *maisAtivo = NULL;
    int maxReservas = sistema.clientes[0].numero_reservas;

    for (int i = 1; i < sistema.totalClientes; i++) {
        if (sistema.clientes[i].numero_reservas > maxReservas) {
            maxReservas = sistema.clientes[i].numero_reservas;
            maisAtivo = &sistema.clientes[i];
        }
    }

    if (maisAtivo != NULL)
        printf("Cliente mais ativo: %s | Reservas: %d\n", maisAtivo->nome, maxReservas);
}

void menuClientes(Sistema *sistema){
    int opcao;
    do {
        
        puts(MENU_CLIENTES);
        scanf("%d",&opcao);

        switch (opcao) {
            case 1:
                printf("Adicionar Cliente\n");
                criarCliente(sistema);
                break;
            case 2:
                printf("Listar Clientes\n");
                listarClientes(*sistema);
                break;
            case 3:
                printf("Atualizar Cliente\n");
                atualizarCliente(sistema);
                break;
            case 4:
                printf("Remover Cliente\n");
                eliminarCliente(sistema);
                break;
            case 5:
                printf("Voltar ao menu inicial\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao < 1 && opcao > 5);
}
