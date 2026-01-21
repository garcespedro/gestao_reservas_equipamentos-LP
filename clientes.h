
/* 
 * File:   input.h
 * Author: Luís Garcês
 * Nº aluno : 8230235
 * email : 8230235@estg.ipp.pt
 * Created on 19 de dezembro de 2024, 13:58
 */


#ifndef CLIENTES_H
#define CLIENTES_H

#define MSG_ERRO_CLIENTE "Erro ao adicionar cliente!"
#define MSG_CLIENTE "Cliente adicionado com sucesso!"
#define MSG_SEM_CLIENTE "Nao existem clientes registados!"
#define MSG_ATUALiZAR_CLIENTE "Indique o ID do cliente a ser atualizado:"
#define MSG_CLIENTE_ATUALIZADO "Cliente atualizado com sucesso!"
#define MSG_CLIENTE_ELIMINADO "Cliente eliminado com sucesso!"

void criarCliente(Sistema *sistema);
void atualizarCliente(Sistema *sistema);
void listarClientes(Sistema sistema);
void eliminarCliente(Sistema *sistema);

#endif /* CLIENTES_H */

