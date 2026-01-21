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

void iniciarSistema(Sistema *sistema){
    
    sistema->totalEspacos = 0;
    sistema->totalClientes = 0;
    sistema->totalReservas = 0;
    sistema->totalEquipamentos = 0;
    
    sistema->capacidadeEspacos = MAX_ESPACOS;
    sistema->capacidadeClientes = MAX_CLIENTES;
    sistema->capacidadeReservas = MAX_RESERVAS;
    sistema->capacidadeEquipamentos = MAX_EQUIPAMENTOS;
    
    sistema->espacos =(Espaco*) malloc(sistema->capacidadeEspacos * sizeof(Espaco));
    sistema->clientes =(Cliente*) malloc(sistema->capacidadeClientes * sizeof(Cliente));
    sistema->reservas =(Reserva*) malloc(sistema->capacidadeReservas * sizeof(Reserva));
    sistema->equipamentos =(Equipamento*) malloc(sistema->capacidadeEquipamentos * sizeof(Equipamento));
    
    if (!sistema->espacos || !sistema->clientes || !sistema->reservas || !sistema->equipamentos) {
        puts(MSG_ERRO_SISTEMA);
        return;
    }
    
    puts(MSG_SISTEMA);
}

void carregarDados(Sistema *sistema, char *nome_ficheiro) {
    FILE *file;

    file = fopen(nome_ficheiro,"rb");
    if (file != NULL) {
        fread(&sistema->totalEspacos, sizeof(int), 1, file);
        sistema->espacos =(Espaco*) malloc(sistema->totalEspacos * sizeof(Espaco));
        fread(sistema->espacos, sizeof(Espaco), sistema->totalEspacos, file);
        
        fread(&sistema->totalClientes, sizeof(int), 1, file);
        sistema->clientes =(Cliente*) malloc(sistema->totalClientes * sizeof(Cliente));
        fread(sistema->clientes, sizeof(Cliente), sistema->totalClientes, file);
        
        fread(&sistema->totalReservas, sizeof(int), 1, file);
        sistema->reservas =(Reserva*) malloc(sistema->totalReservas * sizeof(Reserva));
        fread(sistema->reservas, sizeof(Reserva), sistema->totalReservas, file);
        
        fread(&sistema->totalEquipamentos, sizeof(int), 1, file);
        sistema->equipamentos =(Equipamento*) malloc(sistema->totalEquipamentos * sizeof(Equipamento));
        fread(sistema->equipamentos, sizeof(Equipamento), sistema->totalEquipamentos, file);
        
        puts("Dados carregados com sucesso!");
        
    } else{
        puts("Erro ao carregar dados do ficheiro!");
        iniciarSistema(sistema);
    }

}

void guardarDados(Sistema sistema, char *nome_ficheiro) {
    FILE *file;

    
    file = fopen(nome_ficheiro, "wb");
    if (file != NULL) {
        fwrite(&sistema.totalEspacos, sizeof(int), 1, file);
        fwrite(sistema.espacos, sizeof(Espaco), sistema.totalEspacos, file);
        
        fwrite(&sistema.totalClientes, sizeof(int), 1, file);
        fwrite(sistema.clientes, sizeof(Cliente), sistema.totalClientes, file);
        
        fwrite(&sistema.totalReservas, sizeof(int), 1, file);
        fwrite(sistema.reservas, sizeof(Reserva), sistema.totalReservas, file);
        
        fwrite(&sistema.totalEquipamentos, sizeof(int), 1, file);
        fwrite(sistema.equipamentos, sizeof(Equipamento), sistema.totalEquipamentos, file);
        
        puts("Dados salvos com sucesso!");
        
    } else{
        puts("Erro ao guardar dados em ficheiro!");
    }
 
}

void menuRelatorios(Sistema *sistema){
    int opcao;
    do{
        puts(MENU_RELATORIOS);
        scanf("%d",&opcao);
        
        switch(opcao){
            case 1:
                printf("------Relatorio sobre Total Espacos--------");
                relatorioTotalEspacos(*sistema);
                break;
            case 2:
                printf("--------Relatorio Espacos por tipo---------");
                relatorioEspacosPorTipo(*sistema);
                break;
            case 3:
                printf("--------Relatorio espacos mais ou menos reservados---------");
                relatorioEspacosMaisMenosReservados(*sistema);
                break;
            case 4:
                printf("--------Relatorios total Clientes---------");
                relatorioTotalClientes(*sistema);
                break;
            case 5:
                relatorioReservasPorCliente(*sistema);
                break;
            case 6:
                relatorioClientesMaisAtivos(*sistema);
                break;
            case 7:
                relatorioReservasPorEstado(*sistema);
                break;
            case 8:
                relatorioTaxaOcupacao(*sistema);
                break;
            case 9:
                relatorioUtilizacaoEquipamentos(*sistema);
                break;
            case 10:
                int totalEventos;
                puts("Indique o numero de eventos:");
                totalEventos = obterInt(0,50,"Insira o numero de eventos corretamente(0-50):");
                relatorioTaxaUtilizacao(*sistema,totalEventos);
                break;
            case 11:
                puts("Voltar!");
                break;
            default:
                puts(MSG_ERRO);
        }
    } while (opcao < 1 && opcao > 11);
}

void menuGeral(Sistema *sistema){
    
    int opcao;
    char nome_ficheiro[MAX_NOME_FICHEIRO];
    
    
    int carregar;
    carregar = obterInt(0,1,"Deseja carregar dados de um ficheiro? (1-Sim, 0-Não)");

    if (carregar == 1) {
        lerString(nome_ficheiro, MAX_NOME_FICHEIRO, MSG_OBTER_NOME_FICHEIRO);
        carregarDados(sistema, nome_ficheiro);
    } else {
        iniciarSistema(sistema); // Garante que o sistema é inicializado vazio.
    }
    
    
    do{
        puts(MENU_GERAL);
        scanf("%d",&opcao);
        
        switch(opcao){
            case 0:
                guardarDados(*sistema,nome_ficheiro);
                printf("------FIM-------\n");
                break;
            case 1:
                menuEspacos(sistema);
                break;
            case 2:
                menuClientes(sistema);
                break;
            case 3:
                menuReservas(sistema);
                break;
            case 4:
                menuEquipamentos(sistema);
                break;
            case 5:
                menuRelatorios(sistema);
                break;
            default:
                puts(MSG_ERRO);
        }
    }while (opcao != 0);
}