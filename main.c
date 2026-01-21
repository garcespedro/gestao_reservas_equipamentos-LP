
/* 
 * File:   main.c
 * Author: Luís Garcês
 * Nº aluno : 8230235
 * email : 8230235@estg.ipp.pt
 * Created on 19 de dezembro de 2024, 13:57
 */

#include <stdio.h>
#include <stdlib.h>
#include "input.h"
#include "sistema.h"
#include "clientes.h"
#include "reservas.h"
#include "espacos.h"
#include "equipamentos.h"
#include "input_espacos.h"
#include "input_clientes.h"
#include "input_reservas.h"
#include "input_equipamentos.h"


int main(int argc, char** argv) {
    Sistema sistema;
    
    menuGeral(&sistema);

    return (EXIT_SUCCESS);
}

