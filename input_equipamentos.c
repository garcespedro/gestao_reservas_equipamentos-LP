
/* 
 * File:   input_equipamentos.h
 * Author: Luís Garcês
 * email : 8230235@estg.ipp.pt
 * Created on 26 de dezembro de 2024, 14:14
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


void relatorioUtilizacaoEquipamentos(Sistema sistema) {
    if (sistema.totalEquipamentos == 0) {
        puts("Não existem equipamentos registrados.");
        return;
    }

    int maxReservas, minReservas;
    Equipamento *maisUtilizado = NULL;
    Equipamento *menosUtilizado = NULL;
    
    maxReservas = minReservas = sistema.equipamentos[0].numero_reservas;

    for (int i = 1; i < sistema.totalEquipamentos; i++) {
        if (sistema.equipamentos[i].numero_reservas > maxReservas) {
                maxReservas = sistema.equipamentos[i].numero_reservas;
                maisUtilizado = &sistema.equipamentos[i];
        }
        if (sistema.equipamentos[i].numero_reservas < minReservas) {
                minReservas = sistema.equipamentos[i].numero_reservas;
                menosUtilizado = &sistema.equipamentos[i];
        }
    }

    if (maisUtilizado) {
        printf("Equipamento mais utilizado: %s (Reservas: %d)\n", maisUtilizado->nome, maisUtilizado->numero_reservas);
    }
    if (menosUtilizado) {
        printf("Equipamento menos utilizado: %s (Reservas: %d)\n", menosUtilizado->nome, menosUtilizado->numero_reservas);
    }
}

void relatorioTaxaUtilizacao(Sistema sistema, int totalEventos) {
    if (sistema.totalEquipamentos == 0) {
        puts("Não existem equipamentos registados.");
        return;
    }

    printf("\n--- Taxa de Utilização dos Equipamentos ---\n");
    for (int i = 0; i < sistema.totalEquipamentos; i++) {
        double taxaUtilizacao = (double)sistema.equipamentos[i].numero_reservas / totalEventos * 100;
        printf("Equipamento: %s | Taxa de Utilização: %.2f%%\n", sistema.equipamentos[i].nome, taxaUtilizacao);
    }
}

void menuEquipamentos(Sistema *sistema){
    int opcao;
    do {
        
        puts(MENU_EQUIPAMENTOS);
        scanf("%d",&opcao);

        switch (opcao) {
            case 1:
                printf("Adicionar Equipamento\n");
                criarEquipamento(sistema);
                break;
            case 2:
                printf("Listar Equipamentos\n");
                listarEquipamentos(*sistema);
                break;
            case 3:
                printf("Atualizar Equipamento\n");
                atualizarEquipamento(sistema);
                break;
            case 4:
                printf("Remover Equipamento\n");
                eliminarEquipamento(sistema);
                break;
            case 5:
                printf("Voltar ao menu inicial\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while (opcao < 1 && opcao > 5);
}
