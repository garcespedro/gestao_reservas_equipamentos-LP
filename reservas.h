
/* 
 * File:   input.h
 * Author: Luís Garcês
 * Nº aluno : 8230235
 * email : 8230235@estg.ipp.pt
 * Created on 19 de dezembro de 2024, 13:58
 */

#ifndef RESERVAS_H
#define RESERVAS_H

#define MSG_ERRO_RESERVA "Erro ao adicionar reserva!"
#define MSG_RESERVA "Reserva adicionada com sucesso!"
#define MSG_SEM_RESERVA "Nao existem reservas registadas!"
#define MSG_ATUALIZAR_RESERVA "Indique o ID da reserva a ser atualizada:"
#define MSG_RESERVA_ATUALIZADA "Reserva atualizada com sucesso!"
#define MSG_ELIMINAR_RESERVA "Indique o ID da reserva a ser eliminada:"
#define MSG_RESERVA_ELIMINADA "Reserva eliminada com sucesso!"

void criarReserva(Sistema *sistema);
void listarReservas(Sistema sistema);
void atualizarReserva(Sistema *sistema);
void eliminarReserva(Sistema *sistema);

#endif /* RESERVAS_H */

