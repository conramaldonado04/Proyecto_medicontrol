#pragma once
#include "ConexionBD.h"
#include "Globales.h"
#include <iostream>
#include <mysql.h>
#include <string>
#include "Pacientes.h"
#include "Leer.h"

using namespace std;

void Borrar(int dni) {
  
    if (dni <= 0) {
        cout << "DNI de paciente invalido. Debe ser un numero positivo." << endl;
        return;
    }

    int q_estado = 0;
    ConexionBD cn = ConexionBD();
    cn.abrir_conexion();
    if (cn.getConector()) {
        // Verificar si el paciente existe antes de borrar
        string consulta = "SELECT COUNT(*) FROM persona WHERE dni = '" + to_string(dni) + "';";
        const char* c = consulta.c_str();
        q_estado = mysql_query(cn.getConector(), c);
        if (!q_estado) {
            MYSQL_RES* res = mysql_store_result(cn.getConector());
            MYSQL_ROW row = mysql_fetch_row(res);
            int existe = row ? stoi(row[0]) : 0;
            mysql_free_result(res);
            if (existe == 0) {
                cout << "No existe un paciente con ese DNI." << endl;
                cn.cerrar_conexion();
                return;
            }
        } else {
            cout << "Error al consultar la base de datos." << endl;
            cn.cerrar_conexion();
            return;
        }

        string borrar = "DELETE FROM persona where dni = '" + to_string(dni) + "' ;";
        const char* b = borrar.c_str();
        q_estado = mysql_query(cn.getConector(), b);

        if (!q_estado) {
            cout << "Eliminacion de datos Exitoso..." << endl;
            leer_paciente();
        }
        else {
            cout << "Error al borrar..." << endl;
        }
    }
    else {
        cout << "Error en la conexion ..." << endl;
    }

    cn.cerrar_conexion();
}