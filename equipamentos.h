/* 
 * File:   input.h
 * Author: Luís Garcês
 * Nº aluno : 8230235
 * email : 8230235@estg.ipp.pt
 * Created on 19 de dezembro de 2024, 13:58
 */


#ifndef EQUIPAMENTOS_H
#define EQUIPAMENTOS_H

#define MSG_ERRO_EQUIPAMENTO "Erro ao adicionar equipamento!"
#define MSG_EQUIPAMENTO_ADICIONADO "Equipamento adicionado com sucesso!"
#define MSG_SEM_EQUIPAMENTOS "Nao existem equipamentos registados!"
#define MSG_EQUIPAMENTO_ATUALIZADO "Equipamento atualizado com sucesso!"
#define MSG_EQUIPAMENTO_REMOVIDO "Equipamento removido com sucesso!"

void criarEquipamento(Sistema *sistema);
void listarEquipamentos(Sistema sistema);
void atualizarEquipamento(Sistema *sistema);
void eliminarEquipamento(Sistema *sistema);

#endif /* EQUIPAMENTOS_H */

