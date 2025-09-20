#include <iostream>
#include<cstdlib>
#include<cstdio>
#include<ctime>
#include <algorithm>

using namespace std;

#include "funciones.h"
#include "funcionunjugador.h"
#include "funcionesdosjugadores.h"
#include "menues.h"

int main()
{

    srand(time(NULL));///garantiza que la secuencia de números aleatorios generada sea diferente en cada ejecución del programa.
    menuprincipal();

    return 0;
}
