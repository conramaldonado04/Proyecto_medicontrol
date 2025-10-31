#pragma once
#include <iostream>
#include "ConexionBD.h"
#include <mysql.h>
#include <string>



void leer_paciente() {
    int q_estado = 0;
    ConexionBD cn = ConexionBD();
    MYSQL_ROW fila;
    MYSQL_RES* resultado;
    system("cls");

    cn.abrir_conexion();
    if (cn.getConector()) {
        cout << "Datos del paciente..." << endl;
        string consulta = "select p.id_pacientes as id,p.codigo,p.nombre,p.apellido,p.edad,p.dni,p.direccion,p.telefono,p.fecha_nacimiento,p.Diagnostico,its.sangre from persona as p inner join tipos_sangre as its on p.id_tipo_sangre = its.id_tipo_sangre; ";
        const char* c = consulta.c_str();
        q_estado = mysql_query(cn.getConector(), c);

        if (!q_estado) {
            resultado = mysql_store_result(cn.getConector());
            cout << setw(25) << setfill(' ') << "NOMBRE " << setw(25) << setfill(' ') << "APELLIDO " << setw(25) << setfill(' ') << "DNI " << setw(25) << setfill(' ') << "DIAGNOSTICO " << setw(25) << setfill(' ') << "TIPO DE SANGRE " << setw(25) << setfill(' ') << "FECHA NACIMIENTO" << endl;
            while (fila = mysql_fetch_row(resultado)) {
				cout << setw(25) << setfill(' ') << left << fila[2] << setw(25) << setfill(' ') << left << fila[3] << setw(25) << setfill(' ') << left << fila[5] << setw(25) << setfill(' ') << left << fila[9] << setw(25) << setfill(' ') << left << fila[10] << setw(25) << setfill(' ') << left << fila[8] << endl;
            }
            cn.cerrar_conexion();
        }
    }
    else {
        cout << "Error en la conexion..." << endl;
    }

    cout << "\nPresione Enter para continuar...";
    cin.ignore();
    cin.get();
}
