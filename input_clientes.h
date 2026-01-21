
/* 
 * File:   input_clientes.h
 * Author: Luis Garcês
 * Email : 8230235@estg.ipp.pt
 * Created on 24 de dezembro de 2024, 20:36
 */

#ifndef INPUT_CLIENTES_H
#define INPUT_CLIENTES_H

#define MENU_CLIENTES "===== Menu Clientes =====\n1. Adicionar Cliente\n2. Listar Cliente\n3. Atualizar Cliente\n4. Remover Cliente\n5. Voltar\nEscolha uma opcao: "

void relatorioTotalClientes(Sistema sistema);
void relatorioReservasPorCliente(Sistema sistema);
void relatorioClientesMaisAtivos(Sistema sistema);
void menuClientes(Sistema *sistema);

#endif /* INPUT_CLIENTES_H */

