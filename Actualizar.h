#pragma once
#include <iostream>
#include "Pacientes.h"
#include "Leer.h"
#include "Globales.h"

void actualizar_paciente() {
    string codigo, nombre, apellido, direccion, fecha_nacimiento, Diagnostico, entrada;
    int edad = 0, dni = 0, id_tipo_sangre = 0;
    long long telefono = 0;
    system("cls");
	cout << "----- Actualizar datos del paciente -----\n";
    // Mostrar lista de pacientes antes de pedir el DNI
    leer_paciente();

    
    cout << "Ingrese el DNI del paciente a modificar (ingrese 8 numeros, si es menor a 10 millones, completar con '0' al principio): ";
    while (true) {
        cin >> entrada;
        if (soloNumeros(entrada) && entrada.length() == 8) {
            dni = stoi(entrada);
            break;
        }
        cout << "Entrada invalida. Ingrese solo numeros, 8 digitos: ";
    }
    cin.ignore((numeric_limits<streamsize>::max)(), '\n');

    cout << "Ingrese el codigo del paciente (1 letra, 1 numero): ";
    cin >> codigo;
    cin.ignore();

    cout << "Ingrese el nombre del paciente: ";
    getline(cin, nombre);
    while (nombre.empty() || !soloLetras(nombre)) {
        cout << "Error: ingrese solo letras. Intente de nuevo: ";
        getline(cin, nombre);
    }

    cout << "Ingrese el apellido del paciente: ";
    getline(cin, apellido);
    while (apellido.empty() || !soloLetras(apellido)) {
        cout << "Error: ingrese solo letras. Intente de nuevo: ";
        getline(cin, apellido);
    }

    cout << "Ingrese la edad del paciente: ";
    while (true) {
        cin >> entrada;
        if (soloNumeros(entrada)) {
            edad = stoi(entrada);
            if (edad > 0 && edad < 105) {
                break;
            }
        }
        cout << "Entrada invalida. La edad debe ser solo numeros, entre 1 y 104: ";
    }
    cin.ignore((numeric_limits<streamsize>::max)(), '\n');

    cout << "Ingrese la direccion del paciente (Calle y numero): ";
    getline(cin, direccion);

    cout << "Ingrese el telefono del paciente (Codigo de area, mas numero de linea): ";
    while (true) {
        cin >> entrada;
        if (soloNumeros(entrada)) {
            telefono = stoll(entrada);
            break;
        }
        cout << "Entrada invalida. Intente de nuevo: ";
    }
    cin.ignore((numeric_limits<streamsize>::max)(), '\n');

    cout << "Ingrese la fecha de nacimiento del paciente (AAA-MM-DD): ";
    while (true) {
        getline(cin, fecha_nacimiento);
        if (fechaValida(fecha_nacimiento)) {
            break;
        }
        cout << "Fecha invalida. Ingrese en formato AAAA-MM-DD: ";
    }

    cout << "Ingrese el diagnostico del paciente: ";
    getline(cin, Diagnostico);

    cout << "Ingrese el id del tipo de sangre del paciente (1: 0-, 2: A+): ";
    while (true) {
        cin >> entrada;
        if (soloNumeros(entrada)) {
            id_tipo_sangre = stoi(entrada);
            if (id_tipo_sangre == 1 || id_tipo_sangre == 2) {
                break;
            }
        }
        cout << "Entrada invalida. Solo puede ingresar 1 (0-) o 2 (A+): ";
    }
    cin.ignore();

           // Actualizar paciente usando el DNI
    Pacientes p = Pacientes(nombre, apellido, edad, dni, direccion, telefono, fecha_nacimiento, Diagnostico, id_tipo_sangre, codigo, 0);
    p.actualizar_paciente_por_dni(dni); 
    
}