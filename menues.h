#ifndef MENUES_H_INCLUDED
#define MENUES_H_INCLUDED

void menuprincipal();
void menuprincipal(){
    int opc;
    while(true){
        system("cls");
        cout<<"*******************************"<<endl;
        cout<<"        CIEN Y ESCALERA        "<<endl;
        cout<<"*******************************"<<endl;
        cout<<"         MENU PRINCIPAL        "<<endl;
        cout<<"                               "<<endl;
        cout<<"1. JUEGO NUEVO UN JUGADOR" << endl;
        cout<<"2. JUEGO NUEVO DOS JUGADORES" << endl;
        cout<<"0. SALIR DEL JUEGO " << endl;
        cout<<"*******************************" << endl;
        cout<<"SELECCIONE UNA OPCION " << endl;
        cin>>opc;
        system("cls");
        switch (opc)
        {
        case 1: unjugador();
            break;
        case 2: dosjugadores();
            break;
        case 0: return;
            break;

        default: cout<<"OPCION INCORRECTA. INGRESE UN NUEVO VALOR"<<endl;
            break;
        }
    }
}

void unjugador();
void unjugador(){
    int opc;
    int puntuacionMaxima=0; ///actua como puntero, osea que me permite usar directamente el valor de una variable usando su direccion de memoria
    string nombrePuntuacionMaxima;///actua como puntero, osea que me permite usar directamente el valor de una variable usando su direccion de memoria
       while(true){
        system("cls");
        cout<<"*****************************" << endl;
        cout<<"1. MODO JUEGO ALEATORIO " << endl;
        cout<<"2. MODO JUEGO SIMULADO  " << endl;
        cout<<"3. PUNTUACION MAS ALTA" << endl;
        cout<<"0. VOLVER AL MENU PRINCIPAL  " << endl;
        cout<<"*****************************" << endl;
        cout<<"SELECCIONE UNA OPCION " << endl;
        cin>>opc;
        system("cls");

        switch (opc)
        {
        case 1: juegounjugador(&puntuacionMaxima,&nombrePuntuacionMaxima);///& se utiliza para obtener la dirección de memoria de las variables
            break;
        case 2: juegosimulado(&puntuacionMaxima,&nombrePuntuacionMaxima);
            break;
        case 3: mejorpuntuacion(puntuacionMaxima,nombrePuntuacionMaxima);
            break;
        case 0: return;
            break;

        default: cout<<"OPCION INCORRECTA. INGRESE UN NUEVO VALOR"<<endl;
            break;
        }
    }
}
void dosjugadores();
void dosjugadores(){
    int opc;
    int puntuacionMaxima=0;///actua como puntero, osea que me permite usar directamente el valor de una variable usando su direccion de memoria
    string nombrePuntuacionMaxima;///actua como puntero, osea que me permite usar directamente el valor de una variable usando su direccion de memoria
    while (true){
        system("cls");
        cout<<"*****************************" << endl;
        cout<<"1. MODO JUEGO ALEATORIO" << endl;
        cout<<"2. MODO JUEGO SIMULADO  " <<endl;
        cout<<"3. PUNTUACION MAS ALTA" << endl;
        cout<<"0. VOLVER AL MENU PRINCIPAL " << endl;
        cout<<"*****************************" << endl;
        cout<<"SELECCIONE UNA OPCION " << endl;
        cin>>opc;
        system("cls");

        switch (opc)
        {
        case 1: juegodosjugadores(&puntuacionMaxima,&nombrePuntuacionMaxima);
            break;
        case 2: juegosimuladodos(&puntuacionMaxima,&nombrePuntuacionMaxima);
            break;
        case 3: mejorpuntuacion(puntuacionMaxima,nombrePuntuacionMaxima);
            break;
        case 0: return;
            break;

        default: cout<<"OPCION INCORRECTA. INGRESE UN NUEVO VALOR"<<endl;
            break;
        }
    }
}




#endif // MENUES_H_INCLUDED
