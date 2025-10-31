#pragma once
#include <iomanip>
#include <iostream>

using namespace std;

int menu_medico() {
	system("cls");
	string name_med = "Jorge";


	cout << setw(50) << setfill('-') << "" << endl;
	cout << setw(26) << setfill(' ') << right << "Bienvenido " << name_med << endl;
	cout << setw(52) << setfill('-') << "\n\n" << endl;

	cout << setw(5) << setfill(' ') << left << "1." << "Agregar Paciente\n";
	cout << setw(5) << setfill(' ') << left << "2." << "Agregar/editar diagnóstico Paciente\n";
	cout << setw(5) << setfill(' ') << left << "3." << "Asignar sala a Paciente\n";
	cout << setw(5) << setfill(' ') << left << "4." << "Dar de alta Paciente\n";
	cout << setw(5) << setfill(' ') << left << "5." << "Volver al menú\n\n";
} 


