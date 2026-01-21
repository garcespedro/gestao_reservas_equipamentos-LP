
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

void relatorioTotalEspacos(Sistema sistema) {
    int totalDisponiveis = 0;

    for (int i = 0; i < sistema.totalEspacos; i++) {
        if (sistema.espacos[i].estado == DISPONIVEL) {
            totalDisponiveis++;
        }
    }

    printf("Total de espaços disponíveis: %d\n", totalDisponiveis);
}

void relatorioEspacosPorTipo(Sistema sistema) {
    int contagemTipos[4] = {0};

    for (int i = 0; i < sistema.totalEspacos; i++) {
        contagemTipos[sistema.espacos[i].tipo]++;
    }

    
}

void relatorioEspacosMaisMenosReservados(Sistema sistema) {
    Espaco *maisReservado = NULL, *menosReservado = NULL;
    int maxReservas , minReservas;
    
    maxReservas = minReservas = sistema.espacos[0].numero_reservas;

    for (int i = 1; i < sistema.totalEspacos; i++) {
        if (sistema.espacos[i].numero_reservas > maxReservas) {
                maxReservas = sistema.espacos[i].numero_reservas;
                maisReservado = &sistema.espacos[i];
        }
        if (sistema.espacos[i].numero_reservas < minReservas) {
                minReservas = sistema.espacos[i].numero_reservas;
                menosReservado = &sistema.espacos[i];
        }
    }

    if (maisReservado != NULL)
        printf("Espaço mais vezes reservado: %s (%d vezes)\n", maisReservado->nome, maisReservado->numero_reservas);
    if (menosReservado != NULL)
        printf("Espaço menos reservado: %s (%d vezes)\n", menosReservado->nome, menosReservado->numero_reservas);
}

void menuEspacos(Sistema *sistema){
    int opcao;
    do {
        
        puts(MENU_ESPACOS);
        scanf("%d",&opcao);

        switch (opcao) {
            case 1:
                printf("Adicionar Espaco\n");
                criarEspaco(sistema);
                break;
            case 2:
                printf("Listar Espacos\n");
                listarEspacos(*sistema);
                break;
            case 3:
                printf("Atualizar Espaco\n");
                atualizarEspaco(sistema);
                break;
            case 4:
                printf("Remover Espaco\n");
                eliminarEspaco(sistema);
                break;
            case 5:
                printf("Voltar ao menu inicial\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao < 1 && opcao > 5);
}
