#include <iostream>
#include <string>
#include "Globales.h"
#include <iomanip>
#include "Actualizar.h"
#include "Crear.h"
#include "Leer.h"
#include "Borrar.h"
#include "Pacientes.h"
#include "Login_medico.h"
#include <cctype>
#include "Login_paciente.h"

using namespace std;

void menu_inicio() {
	cout << setw(50) << setfill('-') << "" << endl;
	cout << setw(26) << setfill(' ') << right << "MediControl" << endl;
	cout << setw(52) << setfill('-') << "\n\n" << endl;

	cout << setw(5) << setfill(' ') << left << "1." << "Iniciar Sesion como medico\n";
	cout << setw(5) << setfill(' ') << left << "2." << "Iniciar Sesion como paciente\n";
	cout << setw(5) << setfill(' ') << left << "3." << "Salir del menu\n\n";
}

void menu_medico() {
	system("cls");
	cout << setw(50) << setfill('-') << "" << endl;
	cout << setw(26) << setfill(' ') << right << "Bienvenido a MediControl" << endl;
	cout << setw(52) << setfill('-') << "\n\n" << endl;

	cout << setw(5) << setfill(' ') << left << "1." << "Agregar Paciente\n";
	cout << setw(5) << setfill(' ') << left << "2." << "Actualizar Paciente\n";
	cout << setw(5) << setfill(' ') << left << "3." << "Dar de alta Paciente\n";
    cout << setw(5) << setfill(' ') << left << "4." << "Ver lista de pacientes\n";
	cout << setw(5) << setfill(' ') << left << "5." << "Volver al menu\n\n";
}

void menu_paciente() {
	system("cls");
	cout << setw(50) << setfill('-') << " " << endl;
	cout << setw(26) << setfill(' ') << right << "Bienvenido a Medicontrol" << endl;
	cout << setw(52) << setfill('-') << " " << endl << "\n\n";

    cout << setw(5) << setfill(' ') << left << "1." << "Consultar diagnostico\n";
	cout << setw(5) << setfill(' ') << left << "2." << "Volver al menu\n\n";
}

int main() {

    int select, opcion = 0;
    string entrada;

    while (true) {
        system("cls");
        menu_inicio();

        cout << "\n\n";
        cout << "Ingrese una opcion: ";
        while (true) {
            cin >> entrada;
            if (soloNumeros(entrada)) {
                select = stoi(entrada);
                break;
            }
            cout << "Entrada invalida. Ingrese una opcion: ";
        }
        cin.ignore((numeric_limits<streamsize>::max)(), '\n');
        cout << "\n\n";

        switch (select) {
        case 1:
            Login_medico login;
            if (login.iniciar_sesion_medico()) {

                while (true) {
                    menu_medico();
                    cout << "Ingrese una opcion: ";
                    while (true) {
                        cin >> entrada;
                        if (soloNumeros(entrada)) {
                            opcion = stoi(entrada);
                            break;
                        }
                        cout << "Entrada invalida. Ingrese una opcion: ";
                    }
                    cin.ignore((numeric_limits<streamsize>::max)(), '\n');
                    cout << endl;

                    if (opcion == 1) {
                        Crear();
                        leer_paciente();
                    }
                    if (opcion == 2) {
                        actualizar_paciente();
						leer_paciente();
                        system("pause");
                    }
                    if (opcion == 3) {
						leer_paciente();    
                        int dni;
                        cout << "Ingrese el DNI del paciente a dar de alta: ";
                        while (true) {
                            cin >> entrada;
                            if (soloNumeros(entrada)) {
                                dni = stoi(entrada);
                                break;
                            }
                            cout << "Entrada invalida. Ingrese el DNI del paciente: ";
                        }
                        cin.ignore((numeric_limits<streamsize>::max)(), '\n');
                        Borrar(dni);
                        system("pause");
                    }
                    if (opcion == 4) {
                        leer_paciente();
                    }
                    if (opcion == 5) {
                        break; // Volver al menu principal
                    }
                }
            }
            break;
        case 2: {
            Login_paciente login_paciente;
            if (login_paciente.iniciar_sesion_paciente()) {

                while (true) {
                    menu_paciente();
                    cout << "Ingrese una opcion: ";
                    while (true) {
                        cin >> entrada;
                        if (soloNumeros(entrada)) {
                            opcion = stoi(entrada);
                            break;
                        }
                        cout << "Entrada invalida. Ingrese una opcion: ";
                    }
                    cin.ignore((numeric_limits<streamsize>::max)(), '\n');
                    cout << endl;

                    if (opcion == 1) {
                        system("cls");
                        login_paciente.mostrar_diagnostico();  
                    }
                    else if (opcion == 2) {
                        break; 
                    }
                }
            }
            break;
        }
        }
        if (select == 3) break; 
    }
    return 0;
}