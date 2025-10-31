#pragma once
#include "ConexionBD.h"
#include <iostream>
#include <mysql.h>
#include <string>

using namespace std;

class Login_paciente {
private:
    int dni_actual;  
    string diagnostico_actual; 

public:
    Login_paciente() : dni_actual(0), diagnostico_actual("") {}

    int getDniActual() { return dni_actual; }

    bool iniciar_sesion_paciente() {
        int usuario;
        string password;

        while (true) {
            cout << "Ingrese su DNI: ";
            if (!(cin >> usuario)) {
                cin.clear();
                cin.ignore((numeric_limits<streamsize>::max)(), '\n');
                cout << "Entrada invalida. Ingrese solo numeros para el DNI." << endl;
                continue;
            }
            break;
        }
        cout << "Ingrese su contraseña: ";
        cin >> password;

        ConexionBD cn;
        MYSQL_ROW fila;
        MYSQL_RES* resultado;

        cn.abrir_conexion();
        bool exito = false;

        if (cn.getConector()) {
            string consulta = "SELECT Diagnostico FROM persona WHERE dni = '" + to_string(usuario) + "';";
            const char* c = consulta.c_str();

            if (!mysql_query(cn.getConector(), c)) {
                resultado = mysql_store_result(cn.getConector());
                if ((fila = mysql_fetch_row(resultado))) {
                    if (password == "1234") {
                        cout << "\n=== Inicio de sesion exitoso ===" << endl;
                        diagnostico_actual = fila[0] ? fila[0] : "";
                        
                        dni_actual = usuario;
                        exito = true;
                    }
                    else {
                        cout << "Contraseña incorrecta." << endl;
                    }
                }
                else {
                    cout << "DNI incorrecto." << endl;
                }
            }
            else {
                cout << "Error en la consulta SQL." << endl;
            }
        }
        else {
            cout << "Error al conectar a la base de datos." << endl;
        }

        cn.cerrar_conexion();
        system("pause");
        return exito;
    }

    void mostrar_diagnostico() {
        if (dni_actual == 0) {
            cout << "No hay sesión activa.\n";
            return;
        }
          if (diagnostico_actual.empty()) {
            cout << "No se encontró diagnóstico para este paciente.\n";
        } else {
            cout << "Su diagnostico actual es: " << diagnostico_actual << endl;
        }
        system("pause");
    }
};