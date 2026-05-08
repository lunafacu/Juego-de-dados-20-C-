#include <iostream>
#include <cstdlib>
#include <time.h>
#include <cstring>

using namespace std;

#include "funciones.h"
#include "rlutil.h"

int main(){

//SetBkColor(rlutil::GREEN);

rlutil::setBackgroundColor(rlutil::GREEN);
rlutil::cls();
//rlutil::locate(10,10);
rlutil::setColor(rlutil::WHITE);
//system("pause");

int opc, rondas,highsc[1]={0};
char nombre[50], nombre2[50], name[50]={0};

while(true){
    system("cls");
    cout <<" ------------------------------------------------------" << endl;
    cout <<" --------------   JUEGO DE DADOS 20   -----------------" << endl;
    cout <<" ------------------------------------------------------" << endl;
    cout <<"           1) JUEGO NUEVO PARA UN JUGADOR" << endl;
    cout <<"           2) JUEGO NUEVO PARA DOS JUGADORES" << endl;
    cout <<"           3) MOSTRAR PUNTUACION MAS ALTA" << endl;
    cout <<"           4) MODO SIMULADO " << endl;
    cout <<"           0) FIN DEL PROGRAMA" << endl;
    cout <<" ------------------------------------------------------" << endl;
    cout<<endl;
    cout <<"           INGRESE UNA OPCION:";

    cin >>opc;
    system("cls");

    switch(opc){

        case 1:     cout <<" ------------------------------------------------------" << endl;
                    cout<<"              JUEGO NUEVO PARA UN JUGADOR"<<endl;
                    cout<<endl;
                    cout << "                  INGRESAR NOMBRE: ";
                    cin >> nombre;
                    cout<<endl;
                    cout << "             INGRESAR CANTIDAD DE RONDAS: ";
                    cin >> rondas;
                    cout <<" ------------------------------------------------------" << endl;
                    cout<<endl;
                    unJugador(nombre,rondas,name,highsc);

                system("pause");
            break;

        case 2:
                cout <<" ------------------------------------------------------" << endl;
                cout<<"              JUEVO NUEVO PARA DOS JUGADORES"<<endl;

                cout << "            INGRESAR NOMBRE DEL JUGADOR 1:";
                cin >> nombre;
                cout << "            INGRESAR NOMBRE DEL JUGADOR 2:";
                cin >> nombre2;
                cout << "             INGRESAR CANTIDAD DE RONDAS: ";
                cin >> rondas;
                cout <<" ------------------------------------------------------" << endl;
                cout<<endl;
                dosJugadores(nombre,nombre2,rondas,name,highsc);

                system("pause");
            break;

        case 3: cout <<" ------------------------------------------------------" << endl;
                cout<<"            MOSTRAR PUNTUACION MAS ALTA"<<endl;

                cout<<"            LA PUNTUACION MAS ALTA FUE DE "<<name<<endl;
                cout<<"            CON UN PUNTAJE DE :"<< highsc[0]<<endl;
                cout <<" ------------------------------------------------------" << endl;
                system("pause");
            break;

        case 4: cout <<" ------------------------------------------------------" << endl;
                cout<<"                 MODO SIMULADO"<<endl;

                cout << "               INGRESAR NOMBRE: ";
                cin >> nombre;
                cout<<endl;
                cout << "          INGRESAR CANTIDAD DE RONDAS: ";
                cin >> rondas;
                cout <<" ------------------------------------------------------" << endl;
                cout<<endl;
                simulado(nombre,rondas);


               system("pause");
            break;

        case 0: cout <<" ------------------------------------------------------" << endl;
                cout<<"           GRACIAS POR EL USO DEL PROGRAMA"<<endl;
                cout <<" ------------------------------------------------------" << endl;

            system("pause");
            return 0;
            break;
    }


    }
    return 0;
}
