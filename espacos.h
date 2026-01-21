

/* 
 * File:   input.h
 * Author: Luís Garcês
 * Nº aluno : 8230235
 * email : 8230235@estg.ipp.pt
 * Created on 19 de dezembro de 2024, 13:58
 */

#ifndef ESPACOS_H
#define ESPACOS_H

#define MSG_ERRO_ESPACO "Erro ao adicionar espaco!"
#define MSG_ESPACO "Espaco adicionado com sucesso!"
#define MSG_ELIMINAR_ESPACO "Indique o id do espaco a ser removido:"
#define MSG_ESPACO_ELIMINADO "Espaco removido com sucesso!"
#define MSG_ESPACO_ATUALIZADO "Espaco atualizado com sucesso!"
#define MSG_ESPACO_RESERVADO "O Espaco encontra se reservado"
#define MSG_ATUALIZAR_ESPACO "Indique o id do espaco a ser atualizado:"
#define MSG_SEM_ESPACO "Nao existem espacos registados!"

void criarEspaco(Sistema *sistema);
void listarEspacos(Sistema sistema);
void atualizarEspaco(Sistema *sistema);
void eliminarEspaco(Sistema *sistema);

#endif /* ESPACOS_H */

