#pragma once
#include "ConexionBD.h"
#include "Globales.h"
#include <iostream>
#include <mysql.h>
#include <string>

//QUIZAS USING NAMESPACE std

class Login_medico {
public:
	bool iniciar_sesion_medico() {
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
		cout << "Ingrese su contrasena: ";
		cin >> password;
		int q_estado = 0;
		ConexionBD cn = ConexionBD();
		MYSQL_ROW fila;
		MYSQL_RES* resultado;
		cn.abrir_conexion();
		bool exito = false;
		if (cn.getConector()) {
			string consulta = "select * from medico where id_medico_dni = '" + to_string(usuario) + "' and pass = '" + password + "';";
			const char* c = consulta.c_str();
			q_estado = mysql_query(cn.getConector(), c);
			if (!q_estado) {
				resultado = mysql_store_result(cn.getConector());
				if (fila = mysql_fetch_row(resultado)) {
					cout << "Ingreso Exitoso..." << endl;
					exito = true;
				}
				else {
					cout << "Usuario o contrasena incorrectos..." << endl;
					system("pause");
					return false; // Devuelve al menú principal
				}
			}
			else {
				cout << "Error en la conexion..." << endl;
				system("pause");
				return false;
			}
			cn.cerrar_conexion();
			system("pause");
			return exito;
		}
	}
};