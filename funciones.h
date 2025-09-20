#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED
/// DECLARACIÓN/PROTOTIPO DE FUNCIONES
/// muestra lo que contiene cada una de las posiciones del vector
void mostrarVector(int v[], int tam);
int contarNumerosRepetidos(int v[], int numero, int tam);///cuenta la cantidad de veces que se repite un //número en el vector
///asigna valores aleatorios a cada posición del vector
///recibe el vector, la cantidad de elementos y el valor límite
///El límite es el máximo valor aleatorio
void cargarAleatorio(int v[], int tam, int limite);

void ordenarVector(int v[], int tam );/// ordena de menor a mayor un vector

int sumarVector(int v[], int tam ); /// suma los valores contenidos en el vector

void modosimulado(int vec[], int tam);

bool verificarEscalera(int vec[], int tam);

void mejorpuntuacion(int puntuacionMaxima,const string nombrePuntuacionMaxima);
/// Desarrollo de funciones / Definiciones

void ordenarVector(int v[], int tam ){
    int i,j, posmin, aux;
    for(i=0;i<tam-1;i++){
        posmin=i;
        for(j=i+1;j<tam;j++){
            if(v[j]<v[posmin]) posmin=j;
        }
        aux=v[i];
        v[i]=v[posmin];
        v[posmin]=aux;
    }
}

void cargarAleatorio(int v[], int tam, int limite){
  int i;
  /// srand(time(NULL));
  for( i=0; i<tam; i++ ){
        v[i]=(rand()%limite)+1;
  }
}

void mostrarVector(int v[], int tam){
    int i;
    for(i=0;i<tam;i++){
        cout<<v[i]<<"\t";
    }
    cout<<endl;
}


int contarNumerosRepetidos(int v[], int numero, int tam){
    int i, cant=0;
    for(i=0;i<tam;i++){
        if(v[i]==numero) cant++;
        }
    return cant;
}

int sumarVector(int v[], int tam ){
    int i, suma=0;
    for(i=0;i<tam;i++){
        suma+=v[i];
    }
    return suma;
}


void modosimulado(int vec[], int tam){
    int i;
    for (i=0;i<tam ;i++ ){
        cout<<"Ingrese el elemento "<<i+1<<" del vector: ";
        cin>>vec[i];
    }
}

bool verificarEscalera(int vec[], int tam){
    bool escalera=true;
    int vecen0[tam]={};
    int num;
    for(int i=0;i<tam;i++){
        num=vec[i];
        vecen0[num-1]++;
        /// lo que hago en este for es guardar los numero del vec en num y despues evaluo esos numero con el vector en 0; osea
        /// en el vecen0 lo que guardo es la posicion en que aparesen los numeros; por ejemplo el numero 1 lo guardaria en la posicion 0 del vecen0.
    }

    for(int i=0;i<tam; i++){
        if(vecen0[i]!=1){
            escalera=false;
            /// lo que pregunto aca es si en alguna de las posiciones de este vector no es
            /// 1 quiere decir que hay un numero che se repite varias vecesy entonces no hay escalera.
            return escalera;
        }
    }
    return escalera;
}

bool verificarSexteto(int vec[], int tam) {
    for (int numero = 1; numero <= 5; numero++) {
        int cont = 0;
        for (int i = 0; i < tam; i++) {
            if (vec[i] == numero) {
                cont++;
            }
        }
        if (cont == 6) {
            return true; /// Devuelve true si hay un número del 1 al 5 que aparece 6 veces
        }
    }
    return false;  /// No hay número del 1 al 5 que aparezca 6 veces
}

void mejorpuntuacion(int puntuacionMaxima,const string nombrePuntuacionMaxima){
    cout<<"**********************************************"<< endl;
    cout<<"El jugador con mayor puntuciones: "<<nombrePuntuacionMaxima<<endl;
    cout<<"Su maxima puntuacion es: "<<puntuacionMaxima<<endl;
    cout<<"**********************************************"<< endl;
    system("pause");
    system("cls");

}







#endif // FUNCIONES_H_INCLUDED
