#ifndef FUNCIONESDOSJUGADORES_H_INCLUDED
#define FUNCIONESDOSJUGADORES_H_INCLUDED

void juegosimuladodos(int* puntuacionMaxima,string* nombrePuntuacionMaxima);
void juegosimuladodos(int* puntuacionMaxima,string* nombrePuntuacionMaxima){
    string nombre1,nombre2,nombre;
    cout<<"INGRESE EL NOMBRE DEL JUGADOR 1: "<<endl;
    cin>>nombre1;
    cout<<"INGRESE EL NOMBRE DEL JUGADOR 2: "<<endl;
    cin>>nombre2;

    int opc,i;
    int sumaant1,sumaant2,contRondas=0,sumatotal1=0,sumatotal2=0,contTotal=0;
    int contTotal2=0,contTotal1=0;
    int GANADOR=0;
    int vec[6]={0};
    int sexteto(int vec[6]);
    system("cls");

    while((contTotal1<=100) && (contTotal2<=100)){
        contRondas++;

        cout<<"--------------------------"<<endl;
        cout<<"RONDA NUMERO: "<<contRondas<<endl;
        cout<<"TURNO DE: "<<nombre1<<endl;
        cout<<"--------------------------"<<endl;
        cout<<"PUNTAJE "<<nombre1<<" ES: "<<contTotal1<<endl;
        cout<<"PUNTAJE "<<nombre2<<" ES: "<<contTotal2<<endl;
        cout<<"--------------------------"<<endl;
        system("pause");
        system("cls");


    for(i=1;i<=3;i++){

    cout<<"*********************************************************************" << endl;
    cout<<"TURNO DE: "<<nombre1<<" | LANZAMIENTO N: "<<i<<" | RONDA N: "<<contRondas<<" | PUNTAJE TOTAL: "<< contTotal1<<endl;
    cout<<"*********************************************************************" << endl;

        modosimulado(vec,6);
        ordenarVector(vec,6);
        mostrarVector(vec,6);
        verificarEscalera(vec,6);
        sumarVector(vec,6);
        sumaant1=sumarVector(vec,6);
        ordenarVector(vec,6);
        contarNumerosRepetidos(vec,6,6);

        if(contarNumerosRepetidos(vec,6,6)==6){
            sumaant1=0;
            contTotal1=0;
        }

        system("pause");
        if(verificarEscalera(vec,6)== true){
            cout<<"*************************************" << endl;
            cout<<"ESCALERA!! GANASTE LA PARTIDA!!"<<endl;
            cout<<"*************************************" << endl;
            *puntuacionMaxima=100;
            *nombrePuntuacionMaxima=nombre1;
            system("pause");
            return;
        }

        if(verificarSexteto(vec,6)== true){
          sumaant1= vec[0]*10;
        }

    cout<<"**********************************************"<< endl;
    cout<<"LA SUMA DE LOS DADOS ES: "<<sumaant1<<endl;

    system("pause");
    system("cls");

        if(i==1){
            sumatotal1=sumaant1;
        }else if(sumaant1>sumatotal1){
            sumatotal1=sumaant1;
        }
    }
        contTotal1+=sumatotal1;

        cout<<"-------------------------------------------------"<<endl;
        cout<<"RONDA NUMERO: "<<contRondas<<endl;
        cout<<"TURNO DE: "<<nombre2<<endl;
        cout<<"-------------------------------------------------"<<endl;
        cout<<"PUNTAJE "<<nombre1<<" ES: "<<contTotal1<<endl;
        cout<<"PUNTAJE "<<nombre2<<" ES: "<<contTotal2<<endl;
        cout<<"-------------------------------------------------"<<endl;
        system("pause");
        system("cls");

    if(contTotal1<100){
    for(i=1;i<=3;i++){

    cout<<"*********************************************************************" << endl;
    cout<<"TURNO DE: "<<nombre2<<" | LANZAMIENTO N: "<<i<<" | RONDA N: "<<contRondas<<" | PUNTAJE TOTAL: "<< contTotal2<<endl;
    cout<<"*********************************************************************" << endl;

        modosimulado(vec,6);
        ordenarVector(vec,6);
        mostrarVector(vec,6);
        verificarEscalera(vec,6);
        sumarVector(vec,6);
        sumaant2=sumarVector(vec,6);
        ordenarVector(vec,6);
        contarNumerosRepetidos(vec,6,6);

        if(contarNumerosRepetidos(vec,6,6)==6){
            sumaant2=0;
            contTotal2=0;
        }

        system("pause");
        if(verificarEscalera(vec,6)== true){
            cout<<"*************************************" << endl;
            cout<<"ESCALERA!! GANASTE LA PARTIDA!!"<<endl;
            cout<<"*************************************" << endl;
            *puntuacionMaxima=100;
            *nombrePuntuacionMaxima=nombre2;
            system("pause");
            return;
        }

        if(verificarSexteto(vec,6)== true){
          sumaant2= vec[0]*10;
        }

    cout<<"**********************************************"<< endl;
    cout<<"LA SUMA DE LOS DADOS ES: "<<sumaant2<<endl;

    system("pause");
    system("cls");

        if(i==1){
            sumatotal2=sumaant2;
        }else if(sumaant2>sumatotal2){
            sumatotal2=sumaant2;
        }
    }
        contTotal2+=sumatotal2;
        system("cls");

        if((contTotal1>contTotal2)&&(contTotal1>=100)){
                GANADOR=contTotal1;
                cout<<"**********************************************"<< endl;
                cout<<"EL GANADOR DE LA PARTIDA ES "<<nombre1<<endl;
                cout<<"EL PUNTAJE ES: "<<contTotal1<<endl;
                cout<<"LA CANTIDAD DE RONDAS PARA GANAR LA PARTIDA FUERON: "<<contRondas<<endl;
                cout<<"**********************************************"<< endl;
            }else if((contTotal2>=100)&& (contTotal2>contTotal1)) {
                GANADOR=contTotal2;
                cout<<"**********************************************"<< endl;
                cout<<"EL GANADOR DE LA PARTIDA ES "<<nombre2<<endl;
                cout<<"EL PUNTAJE ES: "<<contTotal2<<endl;
                cout<<"LA CANTIDAD DE RONDAS PARA GANAR LA PARTIDA FUERON: "<<contRondas<<endl;
                cout<<"**********************************************"<< endl;
            }
    }

}
        if(contTotal = GANADOR){
            if(contTotal>*puntuacionMaxima){
                *puntuacionMaxima=contTotal;
                *nombrePuntuacionMaxima=nombre;
            }
        }

        contTotal1=0;
        contTotal2=0;
        system("pause");

}


void dosjugadores();
void juegodosjugadores(int* puntuacionMaxima,string* nombrePuntuacionMaxima);
void juegodosjugadores(int* puntuacionMaxima,string* nombrePuntuacionMaxima){
    string nombre1,nombre2,nombre;
    cout<<"INGRESE EL NOMBRE DEL JUGADOR 1: "<<endl;
    cin>>nombre1;
    cout<<"INGRESE EL NOMBRE DEL JUGADOR 2: "<<endl;
    cin>>nombre2;

    int opc,i;
    int sumaant1,sumaant2,contRondas=0,sumatotal1=0,sumatotal2=0,contTotal=0;
    int contTotal2=0,contTotal1=0;
    int GANADOR=0;
    int vec[6]={0};
    int sexteto(int vec[6]);
    system("cls");

    while((contTotal1<=100)&& (contTotal2<=100)){
        contRondas++;

        cout<<"--------------------------"<<endl;
        cout<<"RONDA NUMERO: "<<contRondas<<endl;
        cout<<"TURNO DE: "<<nombre1<<endl;
        cout<<"--------------------------"<<endl;
        cout<<"PUNTAJE "<<nombre1<<" ES: "<<contTotal1<<endl;
        cout<<"PUNTAJE "<<nombre2<<" ES: "<<contTotal2<<endl;
        cout<<"--------------------------"<<endl;
        system("pause");
        system("cls");


    for(i=1;i<=3;i++){

    cout<<"*********************************************************************" << endl;
    cout<<"TURNO DE: "<<nombre1<<" | LANZAMIENTO N: "<<i<<" | RONDA N: "<<contRondas<<" | PUNTAJE TOTAL: "<< contTotal1<<endl;
    cout<<"*********************************************************************" << endl;

        cargarAleatorio(vec,6,6);
        ordenarVector(vec,6);
        mostrarVector(vec,6);
        verificarEscalera(vec,6);
        sumarVector(vec,6);
        sumaant1=sumarVector(vec,6);
        ordenarVector(vec,6);
        contarNumerosRepetidos(vec,6,6);

        if(contarNumerosRepetidos(vec,6,6)==6){
            sumaant1=0;
            contTotal1=0;
        }

        system("pause");
        if(verificarEscalera(vec,6)== true){
            cout<<"*************************************" << endl;
            cout<<"ESCALERA!! GANASTE LA PARTIDA!!"<<endl;
            cout<<"*************************************" << endl;
            *puntuacionMaxima=100;
            *nombrePuntuacionMaxima=nombre1;
            system("pause");
            return;
        }

        if(verificarSexteto(vec,6)== true){
          sumaant1= vec[0]*10;
        }

    cout<<"**********************************************"<< endl;
    cout<<"LA SUMA DE LOS DADOS ES: "<<sumaant1<<endl;

    system("pause");
    system("cls");

        if(i==1){
            sumatotal1=sumaant1;
        }else if(sumaant1>sumatotal1){
            sumatotal1=sumaant1;
        }
    }

        contTotal1+=sumatotal1;

        cout<<"--------------------------"<<endl;
        cout<<"RONDA NUMERO: "<<contRondas<<endl;
        cout<<"TURNO DE: "<<nombre2<<endl;
        cout<<"--------------------------"<<endl;
        cout<<"PUNTAJE "<<nombre1<<" ES: "<<contTotal1<<endl;
        cout<<"PUNTAJE "<<nombre2<<" ES: "<<contTotal2<<endl;
        cout<<"--------------------------"<<endl;
        system("pause");
        system("cls");


    for(i=1;i<=3;i++){

    cout<<"*********************************************************************" << endl;
    cout<<"TURNO DE: "<<nombre2<<" | LANZAMIENTO N: "<<i<<" | RONDA N: "<<contRondas<<" | PUNTAJE TOTAL: "<< contTotal2<<endl;
    cout<<"*********************************************************************" << endl;

        cargarAleatorio(vec,6,6);
        ordenarVector(vec,6);
        mostrarVector(vec,6);
        verificarEscalera(vec,6);
        sumarVector(vec,6);
        sumaant2=sumarVector(vec,6);
        ordenarVector(vec,6);
        contarNumerosRepetidos(vec,6,6);

        if(contarNumerosRepetidos(vec,6,6)==6){
            sumaant2=0;
            contTotal2=0;
        }

        system("pause");
        if(verificarEscalera(vec,6)== true){
            cout<<"*************************************" << endl;
            cout<<"ESCALERA!! GANASTE LA PARTIDA!!"<<endl;
            cout<<"*************************************" << endl;
            *puntuacionMaxima=100;
            *nombrePuntuacionMaxima=nombre2;
            system("pause");
            return;
        }

        if(verificarSexteto(vec,6)== true){
          sumaant2= vec[0]*10;
        }

    cout<<"**********************************************"<< endl;
    cout<<"LA SUMA DE LOS DADOS ES: "<<sumaant2<<endl;

    system("pause");
    system("cls");

        if(i==1){
            sumatotal2=sumaant2;
        }else if(sumaant2>sumatotal2){
            sumatotal2=sumaant2;
        }
    }
        contTotal2+=sumatotal2;
        system("cls");


        if((contTotal1>contTotal2)&&(contTotal1>=100)){
                GANADOR=contTotal1;
                nombre=nombre1;
                cout<<"**********************************************"<< endl;
                cout<<"EL GANADOR DE LA PARTIDA ES "<<nombre1<<endl;
                cout<<"EL PUNTAJE ES: "<<contTotal1<<endl;
                cout<<"LA CANTIDAD DE RONDAS PARA GANAR LA PARTIDA FUERON: "<<contRondas<<endl;
                cout<<"**********************************************"<< endl;
            }else if((contTotal2>=100)&& (contTotal2>contTotal1)) {
                GANADOR=contTotal2;
                nombre=nombre2;
                cout<<"**********************************************"<< endl;
                cout<<"EL GANADOR DE LA PARTIDA ES "<<nombre2<<endl;
                cout<<"EL PUNTAJE ES: "<<contTotal2<<endl;
                cout<<"LA CANTIDAD DE RONDAS PARA GANAR LA PARTIDA FUERON: "<<contRondas<<endl;
                cout<<"**********************************************"<< endl;
            }

}
        if(contTotal = GANADOR){
            if(contTotal>*puntuacionMaxima){
                *puntuacionMaxima=contTotal;
                *nombrePuntuacionMaxima=nombre;
            }
        }

        contTotal1=0;
        contTotal2=0;
        system("pause");

}



#endif // FUNCIONESDOSJUGADORES_H_INCLUDED
