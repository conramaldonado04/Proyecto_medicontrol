#pragma once
#include "Persona.h"
#include "ConexionBD.h"
#include <iostream>
#include <mysql.h>
#include <string>

using namespace std;


class Pacientes : Persona {
	//atributos

private: string codigo;
	   int id_paciente = 0;

	   //constructor
public:
	   Pacientes() {}
	   Pacientes(string nom, string ape, int ed, int dnii, string direc, long long tel, string fecha_nac, string diag, int id_ts, string cod, int id_pac) : Persona(nom, ape, ed, dnii, direc, tel, fecha_nac, diag, id_ts) {
		   codigo = cod;
		   id_paciente = id_pac;
	   }
	   //metodos get y set
	   // set (modificar atributo)

	   void setId_paciente(int p) { id_paciente = p; }
	   void setCodigo(string c) { codigo = c; }
	   void SetNombres(string n) { nombre = n; }
	   void SetApellido(string a) { apellido = a; }
	   void SetEdad(int e) { edad = e; }
	   void SetDni(int d) { dni = d; }
	   void SetDireccion(string dire) { direccion = dire; }
	   void SetTelefono(long long t) { telefono = t; }
	   void SetFecha_nacimiento(string fn) { fecha_nacimiento = fn; }
	   void SetDiagnostico(string diag) { Diagnostico = diag; }
	   void SetId_tipo_sangre(int its) { id_tipo_sangre = its; }


	   //get mostrar el contenido del atributo

	   int getId_paciente() { return id_paciente; }
	   string getCodigo() { return codigo ; }
	   string getNombres(string ) { return nombre ; }
	   string getApellido(string ) { return apellido; }
	   int getEdad() { return edad ; }
	   int getDni() { return dni ; }
	   string getDireccion() { return direccion; }
	   long long getTelefono() {return telefono ; }
	   string getFecha_nacimiento() { return fecha_nacimiento; }
	   string getDiagnostico() { return Diagnostico; }
	   int getId_tipo_sangre() { return id_tipo_sangre; }
	   
	   //metodos 
	   void crear_paciente() {
	   
		   int q_estado = 0;
		   ConexionBD cn = ConexionBD();
		   cn.abrir_conexion();
		   if (cn.getConector()) {
			   string insertar = "insert into persona(codigo,nombre,apellido,edad,dni,direccion,telefono,fecha_nacimiento,Diagnostico,id_tipo_sangre) values('" + codigo + "','" + nombre + "','" + apellido + "','" + to_string(edad) + "','" + to_string(dni) + "','" + direccion + "','" + to_string(telefono) + "','" + fecha_nacimiento + "','" + Diagnostico + "','" + to_string(id_tipo_sangre) + "');";
			   const char* i = insertar.c_str();
			   q_estado = mysql_query(cn.getConector(), i);
			   
			   if (!q_estado) {
				   cout << "Ingreso correcto a la base de datos..." << endl;

			   }
			   else {
				   cout << "Error al ingresar..." << endl;
			   }

		   }
		   else {
			   cout << "Error en la conexion..." << endl;
		   }
		   
		   
		   
		   cn.cerrar_conexion();
	   
	   
	   
	   
	   }
	   void leer_paciente() {
		   int q_estado = 0;
		   ConexionBD cn = ConexionBD();
		   MYSQL_ROW fila;
		   MYSQL_RES* resultado;

		   cn.abrir_conexion();
		   if (cn.getConector()) {
			   cout << "Datos del paciente..." << endl;
			   string consulta = "select p.id_pacientes as id,p.codigo,p.nombre,p.apellido,p.edad,p.dni,p.direccion,p.telefono,p.fecha_nacimiento,p.Diagnostico,its.sangre from persona as p inner join tipos_sangre as its on p.id_tipo_sangre = its.id_tipo_sangre; ";
			   const char* c = consulta.c_str();
			   q_estado = mysql_query(cn.getConector(), c);

			   if (!q_estado) {
				   resultado = mysql_store_result(cn.getConector());
				   while ((fila = mysql_fetch_row(resultado)) != nullptr) {
    cout << fila[0] << " , " << fila[1] << " , " << fila[2] << " , " << fila[3] << " , " << fila[4] << " , "
         << fila[5] << " , " << fila[6] << " , " << fila[7] << " , " << fila[8] << " , " << fila[9] << " , " << fila[10] << endl;

				   }
				   cn.cerrar_conexion();
			   }
		   }
		   else{
			   cout << "Error en la conexion..." << endl;
		   }
	   
	   }


	   void actualizar_paciente() {

		   int q_estado = 0;
		   ConexionBD cn = ConexionBD();
		   cn.abrir_conexion();
		   if (cn.getConector()) {
			   string actualizar = "UPDATE persona SET codigo='" + codigo + "',nombre='" + nombre + "',apellido='" + apellido + "',edad='" + to_string(edad) + "',dni='" + to_string(dni) + "',direccion='" + direccion + "',telefono='" + to_string(telefono) + "',fecha_nacimiento='" + fecha_nacimiento + "',Diagnostico='" + Diagnostico + "',id_tipo_sangre='" + to_string(id_tipo_sangre) + "' where id_pacientes = '" + to_string(id_paciente) + "';";
			   const char* a = actualizar.c_str();
			   q_estado = mysql_query(cn.getConector(), a);


			   if (!q_estado) {
				   cout << "Ingreso correcto a la base de datos..." << endl;
			   }
			   else {
				   cout << "Error al actualizar..." << endl;
			   }

		   }
		   else {
			   cout << "Error en la conexion ..." << endl;
		   }



		   cn.cerrar_conexion();




	   }



	   void eliminar_paciente() {

		   int q_estado = 0;
		   ConexionBD cn = ConexionBD();
		   cn.abrir_conexion();
		   if (cn.getConector()) {
			   string borrar = "DELETE FROM persona where id_pacientes = '" + to_string(id_paciente) + "';";
			   const char* b = borrar.c_str();
			   q_estado = mysql_query(cn.getConector(), b);

			   if (!q_estado) {
				   cout << "Eliminacion de datos Exitoso..." << endl;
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
	   // Método para actualizar paciente por DNI
    void actualizar_paciente_por_dni(int dni) {
        ConexionBD cn;
        cn.abrir_conexion();
        if (cn.getConector()) {
            string consulta = "UPDATE persona SET codigo = '" + codigo +
                "', nombre = '" + nombre +
                "', apellido = '" + apellido +
                "', edad = '" + to_string(edad) +
                "', direccion = '" + direccion +
                "', telefono = '" + to_string(telefono) +
                "', fecha_nacimiento = '" + fecha_nacimiento +
                "', Diagnostico = '" + Diagnostico +
                "', id_tipo_sangre = '" + to_string(id_tipo_sangre) +
                "' WHERE dni = '" + to_string(dni) + "';";

            const char* c = consulta.c_str();
            if (!mysql_query(cn.getConector(), c)) {
                cout << "Paciente actualizado correctamente por DNI." << endl;
            } else {
                cout << "Error al actualizar el paciente por DNI." << endl;
            }
        } else {
            cout << "Error en la conexion para actualizar paciente." << endl;
        }
        cn.cerrar_conexion();
    }
		   
};



