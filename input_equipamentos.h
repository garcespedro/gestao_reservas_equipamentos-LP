
/* 
 * File:   input_equipamentos.h
 * Author: Luís Garcês
 * email : 8230235@estg.ipp.pt
 * Created on 26 de dezembro de 2024, 14:14
 */

#ifndef INPUT_EQUIPAMENTOS_H
#define INPUT_EQUIPAMENTOS_H

#define MENU_EQUIPAMENTOS "===== Menu Equipamentos =====\n1. Adicionar Equipamento\n2. Listar Equipamentos\n3. Atualizar Equipamento\n4. Remover Equipamentos\n5. Voltar\nEscolha uma opcao: "

void relatorioUtilizacaoEquipamentos(Sistema sistema);
void relatorioTaxaUtilizacao(Sistema sistema, int totalEventos);
void menuEquipamentos(Sistema *sistema);

#endif /* INPUT_EQUIPAMENTOS_H */

