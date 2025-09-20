#ifndef FUNCIONUNJUGADOR_H_INCLUDED
#define FUNCIONUNJUGADOR_H_INCLUDED

void juegosimulado(int* puntuacionMaxima,string* nombrePuntuacionMaxima);///EL * se usa para declarar punteros
void juegosimulado(int* puntuacionMaxima,string* nombrePuntuacionMaxima){
    string nombre;
    cout << "INGRESE SU NOMBRE: ";
    cin >> nombre;
    int opc,i;
    int sumaant,sumatotal=0,contRondas=0,contTotal=0,numero;
    int vec[6]={0};
    int tam=6;
    int num;
    system("cls");

    while((contTotal<=100)){
        contRondas++;

    for(i=1;i<=3;i++){

    cout<<"*********************************************************************************************" << endl;
    cout<<"LANZAMIENTO N: "<<i<<" | RONDA N: "<<contRondas<<" | PUNTAJE TOTAL: "<< contTotal<<endl;
    cout<<"*********************************************************************************************" << endl;

        modosimulado(vec,6);
        ordenarVector(vec,6);
        mostrarVector(vec,6);
        verificarEscalera(vec,6);
        verificarSexteto(vec,6);
        sumarVector(vec,6);
        contarNumerosRepetidos(vec,6,6);

        if(contarNumerosRepetidos(vec,6,6)==6){
            sumaant=0;
            contTotal=0;
        }

        system("pause");
        if(verificarEscalera(vec,6)== true){
            cout<<"*********************************************" << endl;
            cout<<"ESCALERA!! GANASTE LA PARTIDA!!"<<endl;
            cout<<"*********************************************" << endl;
            *puntuacionMaxima=100;
            *nombrePuntuacionMaxima=nombre;

        system("pause");
        return;

        }
        if(verificarSexteto(vec,6)== true){
          sumaant= vec[0]*10;
        }


    cout<<"*********************************************" << endl;
    cout<<"La suma de los dados es: "<<sumaant<<endl;

    system("pause");
    system("cls");



        if(i==1){
            sumatotal=sumaant;
        }else if(sumaant>sumatotal){
            sumatotal=sumaant;
        }
    }


        contTotal+=sumatotal;
        system("cls");
        cout<<"--------------------------"<<endl;
        cout<<"RONDA NUMERO: "<<contRondas<<endl;
        cout<<"NOMBRE DEL JUGADOR : "<<nombre<<endl;
        cout<<"--------------------------"<<endl;
        cout<<"EL PUNTAJE ES: "<<contTotal<<endl;
        cout<<"--------------------------"<<endl;
        system("pause");
        system("cls");


        if(contTotal>=100){
           cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++" << endl;
            cout<<"GANASTE LA PARTIDA "<<nombre<<"!!"<<endl;
            cout<<"TU PUNTAJE ES: "<<contTotal<<endl;
            cout<<"LA CANTIDAD DE RONDAS PARA GANAR LA PARTIDA FUERON: "<<contRondas<<endl;
            cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++" << endl;
        }
        system("pause");
}
    if(contTotal>*puntuacionMaxima){
            *puntuacionMaxima=contTotal;
            *nombrePuntuacionMaxima=nombre;
        }
        contTotal=0;
        system("pause");
}

void unjugador();
void juegounjugador(int* puntuacionMaxima,string* nombrePuntuacionMaxima);
void juegounjugador(int* puntuacionMaxima,string* nombrePuntuacionMaxima){
    string nombre;
    cout << "INGRESE SU NOMBRE: ";
    cin >> nombre;
    int opc,i;
    int sumaant,sumatotal=0,contRondas=0,contTotal=0;
    int vec[6]={0};
    int sexteto(int vec[6]);
    system("cls");

    while((contTotal<=100)){
        contRondas++;

    for(i=1;i<=3;i++){

    cout<<"*********************************************************************************************" << endl;
    cout<<"LANZAMIENTO N: "<<i<<" | RONDA N: "<<contRondas<<" | PUNTAJE TOTAL: "<< contTotal<<endl;
    cout<<"*********************************************************************************************" << endl;

        cargarAleatorio(vec,6,6);
        ordenarVector(vec,6);
        mostrarVector(vec,6);
        verificarEscalera(vec,6);
        sumarVector(vec,6);
        sumaant=sumarVector(vec,6);
        ordenarVector(vec,6);
        contarNumerosRepetidos(vec,6,6);

        if(contarNumerosRepetidos(vec,6,6)==6){
            sumaant=0;
            contTotal=0;
        }

        system("pause");
        if(verificarEscalera(vec,6)== true){
            cout<<"*********************************************" << endl;
            cout<<"ESCALERA!! GANASTE LA PARTIDA!!"<<endl;
            cout<<"*********************************************" << endl;
            *puntuacionMaxima=100;
            *nombrePuntuacionMaxima=nombre;
            system("pause");
            return;
        }

        if(verificarSexteto(vec,6)== true){
          sumaant= vec[0]*10;
        }

    cout<<"*********************************************" << endl;
    cout<<"LA SUMA DE LOS DADOS ES: "<<sumaant<<endl;
    system("pause");
    system("cls");

        if(i==1){
            sumatotal=sumaant;
        }else if(sumaant>sumatotal){
            sumatotal=sumaant;
        }
    }

        contTotal+=sumatotal;
        system("cls");
        cout<<"--------------------------"<<endl;
        cout<<"RONDA NUMERO: "<<contRondas<<endl;
        cout<<"NOMBRE DEL JUGADOR : "<<nombre<<endl;
        cout<<"--------------------------"<<endl;
        cout<<"EL PUNTAJE ES: "<<contTotal<<endl;
        cout<<"--------------------------"<<endl;
        system("pause");
        system("cls");


        if(contTotal>=100){
            cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++" << endl;
            cout<<"GANASTE LA PARTIDA "<<nombre<<"!!"<<endl;
            cout<<"TU PUNTAJE ES: "<<contTotal<<endl;
            cout<<"LA CANTIDAD DE RONDAS PARA GANAR LA PARTIDA FUERON: "<<contRondas<<endl;
            cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++" << endl;
        }

}
        if(contTotal>*puntuacionMaxima){
            *puntuacionMaxima=contTotal;
            *nombrePuntuacionMaxima=nombre;
        }

        contTotal=0;
        system("pause");
}



#endif // FUNCIONUNJUGADOR_H_INCLUDED
