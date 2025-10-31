#pragma once
#include <iostream>
#include <string>

using namespace std;


class Persona{
protected :
	// atributos

	string nombre, apellido, direccion, fecha_nacimiento, Diagnostico;
	int dni=0, id_tipo_sangre = 0 , edad=0;
	long long telefono = 0;
	//constructor
	Persona() {}
	Persona(string nom, string ape, int ed,int dnii, string direc, long long tel, string fecha_nac, string diag, int id_ts) {
		nombre = nom, 
		apellido = ape,
		edad=ed,
		dni = dnii,
		direccion=direc,
		telefono= tel, 
		fecha_nacimiento=fecha_nac;
		Diagnostico = diag;
		id_tipo_sangre = id_ts;
		
	}
	//metodos

};

