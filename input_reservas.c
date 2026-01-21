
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

void relatorioReservasPorEstado(Sistema sistema) {
    if (sistema.totalReservas == 0) {
        puts(MSG_SEM_RESERVA);
        return;
    }

    printf("\n--- Relatório de Reservas por Estado ---\n");
    int contagem[4] = {0};

    for (int i = 0; i < sistema.totalReservas; i++) {
        contagem[sistema.reservas[i].estado]++;
    }

    printf("Reservas Pendente: %d\n", contagem[PENDENTE]);
    printf("Reservas Confirmada: %d\n", contagem[CONFIRMADA]);
    printf("Reservas Finalizada: %d\n", contagem[FINALIZADA]);
    printf("Reservas Cancelada: %d\n", contagem[CANCELADA]);
}


void relatorioTaxaOcupacao(Sistema sistema) {
    if (sistema.totalEspacos == 0) {
        puts("Nenhum espaço disponível.");
        return;
    }

    printf("\n--- Taxa de Ocupação dos Espaços ---\n");
    for (int i = 0; i < sistema.totalEspacos; i++) {
        Espaco *espaco = &sistema.espacos[i];
        float taxaOcupacao = (float)espaco->numero_reservas / sistema.totalReservas * 100;
        printf("Espaço: %s | Taxa de Ocupação: %.2f%%\n", espaco->nome, taxaOcupacao);
    }
}

void menuReservas(Sistema *sistema){
    int opcao;
    do {
        
        puts(MENU_RESERVAS);
        scanf("%d",&opcao);

        switch (opcao) {
            case 1:
                printf("Adicionar Reserva\n");
                criarReserva(sistema);
                break;
            case 2:
                printf("Listar Reservas\n");
                listarReservas(*sistema);
                break;
            case 3:
                printf("Atualizar Reserva\n");
                atualizarReserva(sistema);
                break;
            case 4:
                printf("Remover Reserva\n");
                eliminarReserva(sistema);
                break;
            case 5:
                printf("Voltar ao menu inicial\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao < 1 && opcao > 5);
}
