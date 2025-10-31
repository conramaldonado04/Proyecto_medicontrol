#include "Pacientes.h"
#include <iostream>
#include <string>
#include "Leer.h"
#include "Globales.h"
#include <cctype>

using namespace std;

int Crear() {
    string codigo, nombre, apellido, direccion, fecha_nacimiento, Diagnostico;
    int edad = 0, dni = 0, id_tipo_sangre = 0;
    long long telefono = 0;
    string entrada;
    system("cls");
	cout << "----- Crear nuevo paciente -----\n";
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
    cin.ignore();

    cout << "Ingrese el DNI del paciente (ingrese 8 numeros, si es menor a 10 millones, completar con '0' al principio): ";
    while (true) {
        cin >> entrada;
        if (soloNumeros(entrada) && entrada.length() == 8) {
            dni = stoi(entrada);
            break;
        }
        cout << "Entrada invalida. Ingrese solo numeros, 8 digitos: ";
    }
    cin.ignore();

    cout << "Ingrese la direccion del paciente (Calle y Numero): ";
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
    cin.ignore();

    cout << "Ingrese la fecha de nacimiento del paciente (AAA-MM-DD): ";
    while (true) {
        getline(cin, fecha_nacimiento);
        if (fechaValida(fecha_nacimiento)) {
            break;
        }
        cout << "Fecha invalida. Ingrese en formato AAAA-MM-DD: ";
	}
   /* getline(cin, fecha_nacimiento);
    fechaValida(fecha_nacimiento);*/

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

    
    Pacientes p = Pacientes(nombre, apellido, edad, dni, direccion, telefono, fecha_nacimiento, Diagnostico, id_tipo_sangre, codigo, 0);
    p.crear_paciente();
    

    // Crear usuario para login en 'paciente_login'
    ConexionBD cn;
    cn.abrir_conexion();

    if (cn.getConector()) {
        string contraseña = "1234";  // Contraseña por defecto
        string consulta = "INSERT INTO paciente_login (id_paciente_dni, pass, diagnostico) VALUES (" +
            to_string(dni) + ", '" + contraseña + "', '" + Diagnostico + "');";

        const char* c = consulta.c_str();
        if (!mysql_query(cn.getConector(), c)) {
            cout << "\n ";
        }
        else {
            cout << "\n";
        }
    }
    else {
        cout << "Error al conectar para crear usuario de login.\n";
    }

    cn.cerrar_conexion();
    system("pause");
    return 0;
}