
/* 
 * File:   input.h
 * Author: Luís Garcês
 * Nº aluno : 8230235
 * email : 8230235@estg.ipp.pt
 * Created on 19 de dezembro de 2024, 13:58
 */


#ifndef INPUT_H
#define INPUT_H



#define MSG_OBTER_NOME "Insira o nome :"
#define MAX_NOME 41

#define MSG_OBTER_EMAIL "Indique o email :"
#define MAX_EMAIL 51

#define MSG_OBTER_NIF "Indique o NIF :"
#define MIN_NIF 100000000
#define MAX_NIF 999999999

#define MSG_OBTER_DIA "Indique o dia de registo :"
#define MIN_DIA 1
#define MAX_DIA 31

#define MSG_OBTER_MES "Indique o mes de registo:"
#define MIN_MES 1
#define MAX_MES 12

#define MSG_OBTER_ANO "Indique o ano de registo :"
#define MIN_ANO 1920
#define MAX_ANO 2050

#define MSG_OBTER_NOME_ESPACO "Indique o nome do espaco:"
#define MAX_NOME_ESPACO 21


#define MIN_CAPACIDADE_ESPACO 1
#define MAX_CAPACIDADE_ESPACO 500
#define MSG_OBTER_CAPACIDADE_ESPACO "Indique a capacidade do espaco(1-50) :"

#define MSG_OBTER_ESTADO_RESERVA "Indique o estado da reserva :\n0-Pendente\n1-Confirmada\n2-Finalizada\n3-Cancelada\nOpcao :"
#define MIN_ESTADO_RESERVA 0
#define MAX_ESTADO_RESERVA 3

#define MAX_NOME_EQUIPAMENTO 31
#define MSG_OBTER_TIPO_EQUIPAMENTO "Indique o tipo de equipamento :\n0-Audiovisual\n1-Mobiliario\n2-Iluminacao\n3-Outros\nOpcao :"
#define MIN_TIPO_EQUIPAMENTO 0
#define MAX_TIPO_EQUIPAMENTO 3

#define MSG_OBTER_ESTADO_EQUIPAMENTO "Indique o estado do equipamento :\n0-Reservado\n1-Disponivel\n2-Em manutencao\nOpcao :"
#define MIN_ESTADO_EQUIPAMENTO 0
#define MAX_ESTADO_EQUIPAMENTO 2

#define MSG_OBTER_NOME_FICHEIRO "Indique o nome do ficheiro  para carregar dados :"
#define MAX_NOME_FICHEIRO 41

#define MSG_ERRO "Valor invalido|"

#define MENU_RELATORIOS "===== Menu Relatorios =====1. Relatorio sobre Total Espacos\n2. Relatorio Espacos por tipo\n3. Relatorio espacos mais ou menos reservados\n4. Relatorios total Clientes\n5. Relatorio reservas por Cliente\n6. Relatorio Clientes  mais Ativos\n7. Relatorio reservas por Estado\n8. Relatorio Taxa de Ocupacao\n9. Relatorio Utilizacao de equipamentos\n10. Relatorio Taxa de utilizacao\n11. Voltar\nEscolha uma opcao: "
#define MENU_GERAL "===== Menu Sistema =====\n0. Sair\n1. Espacos\n2. Clientes\n3. Reservas\n4. Equipamentos\n5. Relatorios\nIndique a opcao :"

int obterInt(int minValor, int maxValor, char *msg);
void cleanInputBuffer();
void lerString(char *string, unsigned int tamanho, char *msg);


#endif /* INPUT_H */

