/* 
 * File:   reservas.h
 * Author: Luís Garcês
 * Nº aluno : 8230235
 * email : 8230235@estg.ipp.pt
 * Created on 19 de dezembro de 2024, 13:58
 */

#ifndef SISTEMA_H
#define SISTEMA_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "input.h"

#define MAX_CLIENTES 50
#define MAX_ESPACOS 20
#define MAX_RESERVAS 10
#define MAX_EQUIPAMENTOS 30

#define MSG_ERRO_SISTEMA "Erro ao iniciar sistema!"
#define MSG_SISTEMA "Sistema iniciado com sucesso!"



typedef enum{
    ESPACO_EXTERNO_GRANDE_DIMENSAO,  ESPACO_EXTERNO_PEQUENA_DIMENSAO
} TipoEspaco;

typedef enum{
    RESERVADO,
    DISPONIVEL
} EstadoEspaco;

typedef enum { EQUI_RESERVADO, EQUI_DISPONIVEL, EM_MANUTENCAO } EstadoEquipamento;

typedef enum {
    PENDENTE,
    CONFIRMADA,
    FINALIZADA,
    CANCELADA
} EstadoReserva;

typedef enum {
    AUDIOVISUAL,
    MOBILIARIO,
    ILUMINACAO,
    OUTROS
} TipoEquipamento;

typedef struct {
    int dia, mes, ano;
} Data;

typedef struct {
    int id;
    char nome[MAX_NOME_ESPACO];
    int capacidade;
    TipoEspaco tipo;
    EstadoEspaco estado;
    int numero_reservas;
} Espaco;

typedef struct {
    int id;
    char nome[MAX_NOME];
    char email[MAX_EMAIL];
    int nif;
    Data data_registo;
    int numero_reservas;
} Cliente;

typedef struct {
    int id;
    int id_cliente;
    int id_espaco;
    Data data_reserva;
    int duracao;
    int participantes;
    EstadoReserva estado;
    int id_equipamento;
    int quantidade;
} Reserva;

typedef struct {
    int id;
    char nome[MAX_NOME_EQUIPAMENTO];
    TipoEquipamento tipo;
    EstadoEquipamento estado;
    int numero_reservas;
} Equipamento;

typedef struct {
    Espaco *espacos;
    Cliente *clientes;
    Reserva *reservas;
    Equipamento *equipamentos;
    int totalEspacos;
    int totalClientes;
    int totalReservas;
    int totalEquipamentos;
    int capacidadeEspacos;
    int capacidadeClientes;
    int capacidadeReservas;
    int capacidadeEquipamentos;
} Sistema;

void iniciarSistema(Sistema *sistema);


void relatorioTotalEspacos(Sistema sistema);
void relatorioEspacosPorTipo(Sistema sistema);
void relatorioEspacosMaisMenosReservados(Sistema sistema);


void relatorioTotalClientes(Sistema sistema);
void relatorioReservasPorCliente(Sistema sistema);
void relatorioClientesMaisAtivos(Sistema sistema);


void relatorioReservasPorEstado(Sistema sistema);
void relatorioTaxaOcupacao(Sistema sistema);

void menuRelatorios(Sistema *sistema);
void menuGeral(Sistema *sistema);
#endif /* SISTEMA_H */

