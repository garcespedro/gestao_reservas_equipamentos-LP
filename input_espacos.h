
/* 
 * File:   input_espacos.h
 * Author: Luis Garcês
 * email : 8230235@estg.ipp.pt
 * Created on 23 de dezembro de 2024, 17:50
 */

#ifndef INPUT_ESPACOS_H
#define INPUT_ESPACOS_H

#define MENU_ESPACOS "===== Menu Espacos =====\n1. Adicionar Espaco\n2. Listar Espacos\n3. Atualizar Espaco\n4. Remover Espaco\n5. Voltar\nEscolha uma opcao: "

void relatorioTotalEspacos(Sistema sistema);
void relatorioEspacosPorTipo(Sistema sistema);
void relatorioEspacosMaisMenosReservados(Sistema sistema);
void menuEspacos(Sistema *sistema);

#endif /* INPUT_ESPACOS_H */

