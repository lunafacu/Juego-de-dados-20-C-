#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED

/**#include<iostream>
#include<cstdlib>
#include<cstdio>
#include<ctime>
using namespace std;*/

/// DECLARACIÓN/PROTOTIPO DE FUNCIONES
void cargarVector(int v[], int tam);///asigna valores a cada una de las posiciones del vector

void mostrarVector(int v[], int tam);/// muestra lo que contiene cada una de las posiciones del vector

void ponerCero(int v[], int tam);/// pone en 0 todas las posiciones del vector

int posicionNumeroEnVector(int v[],int tam, int numero);/// devuelve la posición que ocupa un número que se //envía como parámetro. Devuelve la primera posición que encuentra el número. Si no lo encuentra devuelve -1
int contarNumerosRepetidos(int v[], int tam , int numero);///cuenta la cantidad de veces que se repite un //número en el vector

int maximoVector(int v[], int tam);///devuelve  la posición (primera) que ocupa el máximo en el vector

int minimoVector(int v[], int tam);///devuelve  la posición (primera) que ocupa el mínimo en el vector


void cargarAleatorio(int v[], int tam, int limite);///asigna valores aleatorios a cada al vector

void ordenarVector(int v[], int tam );/// ordena de menor a mayor un vector

int sumarVector(int v[], int tam ); /// suma los valores contenidos en el vector

void copiarVector(int v[], int v2[],int tam ); ///copia el vector v en v2

bool compararVectores(int v[], int v2[],int tam );// compara los dos vectores que recibe. Si son iguales ///devuelve true, si no devuelve false

/// Desarrollo de funciones / Definiciones
int posicionNumeroEnVector(int v[],int tam, int numero){
    int i;
    for(i=0;i<tam;i++){
        if(v[i]==numero) return i;
        }
    return -1;
}
int minimoVector(int v[], int tam){
    int i, posMin=0;
    for(i=1;i<tam;i++){
        if(v[i]<v[posMin]) {
                posMin=i;
        }
    }
    return posMin;
}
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

int maximoVector(int v[], int tam){
    int i, posMax=0;
    for(i=1;i<tam;i++){
        if(v[i]>v[posMax]) {
                posMax=i;
        }
    }
    return posMax;
}

void cargarAleatorio(int v[], int tam, int limite){
  int i;
  srand(time(NULL));
  for( i=0; i<tam; i++ ){
        v[i]=(rand()%limite)+1;
  }
}

void mostrarVector(int v[], int tam){
    int i;
    for(i=0;i<tam;i++){
        cout<<v[i]<<"\t";
    }
}


int contarNumerosRepetidos(int v[], int numero, int tam){
    int i, cant=0;
    for(i=0;i<tam;i++){
        if(v[i]==numero) cant++;
        }
    return cant;
}


void ponerCero(int v[], int tam){
    int i;
    for(i=0;i<tam;i++){
        v[i]=0;
    }
}


int sumarVector(int v[], int tam ){
    int i, suma=0;
    for(i=0;i<tam;i++){
        suma+=v[i];
    }
    return suma;
}


void copiarVector(int v[], int v2[],int tam ){
    int i;
    for(i=0;i<tam;i++){
        v2[i]=v[i];
    }
}

bool compararVectores(int v[], int v2[],int tam ){
   int i;
    for(i=0;i<tam;i++){
        if(v2[i]!=v[i]) return false;
    }
    return true;
}

void cargarVector(int v[], int tam){
    int i;
    for(i=0;i<tam;i++){
        cout<<"INGRESE NUMERO DE DADO: ";
        cin>>v[i];
    }
}

void unJugador(char v[],int r, char n[], int h[]){

        int i, j, k, rondsin=0, totalperd=0, punts, puntotal=0;
        int dados[5], aleat[5], suma;
        int numGen, cant;

        cout <<" ------------------------------------------------------" << endl;
        cout << "       BIENVENIDO "<<v<<", VAMOS A JUGAR!"<<endl;


        for(i=1;i<=r;i++){

            cout <<" TURNO DE "<< v <<"\t"<< "RONDA: "<< i<<"\t"<<"PUNTAJE ACUMULADO:"<<puntotal <<endl;

            cout <<"    INGRESAR LOS PUNTOS QUE QUIERES APOSTAR: ";
            cin >> punts;

            cout <<" ------------------------------------------------------" << endl;

            for(j=0;j<=4;j++){

            cargarAleatorio(aleat,5-j,6);



            cout<<endl;

            cout <<" ------------------------------------------------------" << endl;
            cout << "TIRADA DE DADOS: ";
            mostrarVector(aleat,5-j);

            dados[j]=aleat[maximoVector(aleat,5-j)];

           if(j==0){
            cout<<endl<<endl;

            cout<<"DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

            cout<< dados[0];

            cout<<endl;
           }



           if(j==1){
            cout<<endl<<endl;

            cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

            cout<< dados[0] << "\t";
            cout<< dados[1];

            cout<<endl;

           }


           if(j==2){
            cout<<endl<<endl;

           cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

           cout<<"\t";

           cout<< dados[0] << "\t";
           cout<< dados[1] << "\t";
           cout<< dados[2];

           cout<<endl;

           }


           if(j==3){
            cout<<endl<<endl;

           cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

           cout<< dados[0] << "\t";
           cout<< dados[1] << "\t";
           cout<< dados[2] << "\t";
           cout<< dados[3];

           cout<<endl;
           }


           if(j==4){
            cout<<endl<<endl;
           cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

           cout<< dados[0] << "\t";
           cout<< dados[1] << "\t";
           cout<< dados[2] << "\t";
           cout<< dados[3] << "\t";
           cout<< dados[4];

           cout<<endl;
           }

            cout<<endl;
            cout <<" ------------------------------------------------------" << endl;

            system("pause");
            system("cls");

            }

            suma=sumarVector(dados,5);

            if(suma<20){
                puntotal=puntotal-punts;
                totalperd=totalperd+1;
                cout <<" ------------------------------------------------------" << endl;
                cout <<"                    NO LLEGASTE A 20"<<endl;
                cout <<" ------------------------------------------------------" << endl;
            }
            if(suma>=20){
            for(k=20;k<=26;k++){
            if(suma==k){
                numGen=k-19;
            }
            }
            if(suma>=25){
                numGen=6;
            }
            cout <<" ------------------------------------------------------" << endl;
            cout << "                 TIRO DE PUNTAJE" << endl;

            cout << endl;
            cout << "                   SUMA: " << suma << endl;

            cout << "           NUMERO GENERADOR DE PUNTOS:"<<numGen<<endl;
            cout <<" ------------------------------------------------------" << endl;

            cargarAleatorio(aleat,5,6);

            cout<<"\t";

            mostrarVector(aleat,5);

            cout<<endl;
            cout <<" ------------------------------------------------------" << endl;
            cout<<endl;

            cant=contarNumerosRepetidos(aleat,numGen,5);

            puntotal=puntotal+(punts*cant);

            if(suma>=20&&cant==0){
                rondsin=rondsin+1;

            suma=0;

            }
            }

            }
        cout<<endl;
        cout<<endl;
        cout <<" ------------------------------------------------------" << endl;
        cout<<"                  TERMINASTE TU PARTIDA "<< v << endl;
        cout<<"               TUS RONDAS SIN PUNTOS FUERON: "<< rondsin << endl;
        cout<<"           EL TOTAL DE RONDAS CON PERDIDA DE PUNTOS: "<<totalperd << endl;
        cout<<"             TU PUNTAJE TOTAL FUE DE: "<< puntotal << endl;
        cout <<" ------------------------------------------------------" << endl;
        if(puntotal>h[0]){
            h[0]=puntotal;
            strcpy(n,v);
        }
}

void dosJugadores (char a[], char b[], int r, char n[], int h[]) {

        int punts, i, j, k, numGen, cant, suma, puntotalA=0, puntotalB=0;
        int aleat[5], dados[5], punGanador, puntotal=0;
        char ganador[50];

        cout <<"------------------------------------------------------" << endl;
        cout << "BIENVENIDOS "<<a<<" Y "<<b<<", VAMOS A JUGAR!"<<endl;

        for(i=1;i<=r;i++){
            if(i%2!=0){
            cout <<"TURNO DE "<< a <<"\t"<< "RONDA: "<< i <<"\t"<<"PUNTAJE ACUMULADO:"<<puntotalA <<endl;
            }
            if(i%2==0){
            cout <<"TURNO DE "<< b <<"\t"<< "RONDA: "<< i <<"\t"<<"PUNTAJE ACUMULADO:"<<puntotalB <<endl;
            }
            cout <<"INGRESAR LOS PUNTOS QUE QUIERES APOSTAR: ";
            cin >> punts;
            cout <<"------------------------------------------------------" << endl;

            for(j=0;j<=4;j++){

            cargarAleatorio(aleat,5-j,6);

            cout<<endl;

            cout <<"------------------------------------------------------" << endl;
            cout << "TIRADA DE DADOS: ";
            mostrarVector(aleat,5-j);

            dados[j]=aleat[maximoVector(aleat,5-j)];


           if(j==0){
            cout<<endl<<endl;

            cout<<"DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

            cout<< dados[0];


            cout<<endl;
           }

           if(j==1){
            cout<<endl<<endl;

            cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

            cout<< dados[0] << "\t";
            cout<< dados[1];

            cout<<endl;
           }


           if(j==2){
            cout<<endl<<endl;

           cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

           cout<< dados[0] << "\t";
           cout<< dados[1] << "\t";
           cout<< dados[2];

           cout<<endl;
           }


           if(j==3){
            cout<<endl<<endl;

           cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

           cout<< dados[0] << "\t";
           cout<< dados[1] << "\t";
           cout<< dados[2] << "\t";
           cout<< dados[3];

           cout<<endl;
           }


           if(j==4){
            cout<<endl<<endl;

           cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

           cout<< dados[0] << "\t";
           cout<< dados[1] << "\t";
           cout<< dados[2] << "\t";
           cout<< dados[3] << "\t";
           cout<< dados[4];

           cout<<endl;
           }

            cout<<endl;
            cout <<" ------------------------------------------------------" << endl;
            system("pause");
            system("cls");
            }
            suma=sumarVector(dados,5);

            if(suma<20){
                puntotal=puntotal-punts;
                cout <<" ------------------------------------------------------" << endl;
                cout <<"                    NO LLEGASTE A 20"<<endl;
                cout <<" ------------------------------------------------------" << endl;
                }
            if(suma>=20){
            for(k=20;k<=26;k++){
            if(suma==k){
                numGen=k-19;
            }
            }
            if(suma>=25){
                numGen=6;
            }
            cout <<" ------------------------------------------------------" << endl;
            cout << "                 TIRO DE PUNTAJE" << endl;

            cout << endl;

            cout << "                   SUMA: " << suma << endl;

            cout << "         NUMERO GENERADOR DE PUNTOS:"<<numGen<<endl;
            cout <<" ------------------------------------------------------" << endl;

            cargarAleatorio(aleat,5,6);

            cout<<"\t";

            mostrarVector(aleat,5);

            cout<<endl;
            cout <<" ------------------------------------------------------" << endl;
            cout<<endl;

            cant=contarNumerosRepetidos(aleat,numGen,5);

            puntotal=punts*cant;

            cout<<endl;

            if(i%2!=0){
                puntotalA=puntotalA+puntotal;
                cout <<"------------------------------------------------------" << endl;
                cout<<a<<" HA TERMINADO TU RONDA: "<< i <<"\t"<<"PUNTAJE ACUMULADO:"<<puntotalA <<endl;
                cout <<"------------------------------------------------------" << endl;
            }
            if(i%2==0){
                puntotalB=puntotalB+puntotal;
                cout <<"------------------------------------------------------" << endl;
                cout<<b<<" HA TERMINDO TU RONDA: "<< i <<"\t"<<"PUNTAJE ACUMULADO:"<<puntotalB <<endl;
                cout <<"------------------------------------------------------" << endl;
            }
            suma=0;
            puntotal=0;

            cout<<endl;
            }
            }
        if(puntotalA>puntotalB){
            strcpy(ganador,a);
            punGanador=puntotalA;
        }
        if(puntotalA<puntotalB){
            strcpy(ganador,b);
            punGanador=puntotalB;
        }
        if(puntotalA!=puntotalB){
        cout<<endl;
        cout<<endl;
        cout <<" ------------------------------------------------------" << endl;
        cout<<"           EL GANADOR FUE "<< ganador << endl;
        cout<<"        CON UN PUNTAJE TOTAL DE: "<< punGanador << endl;
        cout <<" ------------------------------------------------------" << endl;
        if(punGanador>h[0]){
            h[0]=punGanador;
            strcpy(n,ganador);
        }


        }

        if(puntotalA==puntotalB){
        cout<<endl;
        cout<<endl;
        cout <<" ------------------------------------------------------" << endl;
        cout<< "          HUBO UN EMPATE ENTRE "<< a <<" Y "<<b<<endl;
        cout<< "          CON UN PUNTAJE TOTAL DE: "<< puntotalA<<endl;
        cout <<" ------------------------------------------------------" << endl;
        }

}

void simulado(char y[], int r){


        int i, j, k, rondsin=0, totalperd=0, punts, puntotal=0;
        int dados[5], aleat[5], suma;
        int numGen, cant;

        cout <<"------------------------------------------------------" << endl;
        cout << "BIENVENIDO "<<y<<", VAMOS A JUGAR AL MODO SIMULADO!"<<endl;


        for(i=1;i<=r;i++){
            cout <<"TURNO DE "<< y <<"\t"<< "RONDA: "<< i<<"\t"<<"PUNTAJE ACUMULADO:"<<puntotal <<endl;

            cout <<"INGRESAR LOS PUNTOS QUE QUIERES APOSTAR: ";
            cin >> punts;
            cout <<"------------------------------------------------------" << endl;

            for(j=0;j<=4;j++){

            cout <<"------------------------------------------------------" << endl;
            cout << "TIRADA DE DADOS: "<<endl<<endl;

            cargarVector(aleat,5-j);

            cout<<endl;


            mostrarVector(aleat,5-j);

            dados[j]=aleat[maximoVector(aleat,5-j)];
            cout<<endl;


           if(j==0){

            cout<<endl<<endl;

            cout<<"DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

            cout<< dados[0];


            cout<<endl;

           }



           if(j==1){

            cout<<endl<<endl;

            cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

            cout<< dados[0] << "\t";
            cout<< dados[1];

            cout<<endl;

           }


           if(j==2){


            cout<<endl<<endl;

           cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";
           cout<< dados[0] << "\t";
           cout<< dados[1] << "\t";
           cout<< dados[2];

           cout<<endl;

           }


           if(j==3){

            cout<<endl<<endl;

           cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

           cout<<"\t";

           cout<< dados[0] << "\t";
           cout<< dados[1] << "\t";
           cout<< dados[2] << "\t";
           cout<< dados[3];

           cout<<endl;

           }


           if(j==4){

            cout<<endl<<endl;

           cout<< "DADOS DE MAYOR PUNTAJE EN EL TIRO:"<<endl;

            cout<<"\t";

           cout<< dados[0] << "\t";
           cout<< dados[1] << "\t";
           cout<< dados[2] << "\t";
           cout<< dados[3] << "\t";
           cout<< dados[4];
           cout<<endl;

           }

            cout<<endl;

            cout <<" ------------------------------------------------------" << endl;
            system("pause");
            system("cls");
            }

            suma=sumarVector(dados,5);

            if(suma<20){
                puntotal=puntotal-punts;
                totalperd=totalperd+1;
                cout <<" ------------------------------------------------------" << endl;
                cout << "                    NO LLEGASTE A 20"<<endl;
                cout <<" ------------------------------------------------------" << endl;
            }
            if(suma>=20){
            for(k=20;k<=26;k++){
            if(suma==k){
                numGen=k-19;
            }
            }
            if(suma>=25){
                numGen=6;
            }
            cout <<" ------------------------------------------------------" << endl;
            cout << "               TIRO DE PUNTAJE" << endl;

            cout << endl;


            cout << "                 SUMA: " << suma << endl;

            cout << "          NUMERO GENERADOR DE PUNTOS:"<<numGen<<endl;
            cout <<" ------------------------------------------------------" << endl;

            //cargarAleatorio(aleat,5,6);
            cargarVector(aleat,5);

            cout<<"\t";

            mostrarVector(aleat,5);

            cout<<endl;
            cout <<" ------------------------------------------------------" << endl;
            cout<<endl;

            cant=contarNumerosRepetidos(aleat,numGen,5);

            puntotal=puntotal+(punts*cant);

            if(suma>=20&&cant==0){
                rondsin=rondsin+1;

            suma=0;

            }
            }

            }
        cout<<endl;
        cout<<endl;
        cout <<" ------------------------------------------------------" << endl;
        cout<<"             TERMINASTE TU PARTIDA "<< y << endl;
        cout<<"      TUS RONDAS SIN PUNTOS FUERON: "<< rondsin << endl;
        cout<<"   EL TOTAL DE RONDAS CON PERDIDA DE PUNTOS: "<<totalperd << endl;
        cout<<"      TU PUNTAJE TOTAL FUE DE: "<< puntotal << endl;
        cout <<" ------------------------------------------------------" << endl;

}
#endif // FUNCIONES_H_INCLUDED
