
/* 
 * File:   input_reservas.h
 * Author: garce
 *
 * Created on 24 de dezembro de 2024, 20:44
 */

#ifndef INPUT_RESERVAS_H
#define INPUT_RESERVAS_H

#define MENU_RESERVAS "===== Menu Reservas =====\n1. Adicionar Reserva\n2. Listar Reservas\n3. Atualizar Reserva\n4. Remover Reserva\n5. Voltar\nEscolha uma opcao: "

void relatorioReservasPorEstado(Sistema sistema);
void relatorioTaxaOcupacao(Sistema sistema);
void menuReservas(Sistema *sistema);

#endif /* INPUT_RESERVAS_H */

