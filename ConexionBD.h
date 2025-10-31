#pragma once
#include <mysql.h>
#include <iostream>


class ConexionBD {
private: MYSQL* conector; //esto controla el estado de la conexion
public:
	void abrir_conexion() {
		conector = mysql_init(0);
		conector = mysql_real_connect(conector, "localhost", "root", "conrado123", "db_hospital", 3306, NULL, 0);

	}
	MYSQL* getConector() {
		return conector;
	}
	void cerrar_conexion() {
		mysql_close(conector);
	}
};