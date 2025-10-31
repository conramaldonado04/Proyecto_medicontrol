#pragma once
#include <iostream>
#include <iomanip>


using namespace std;

int menu_inicio(){
	

		cout << setw(50) << setfill('-') << "" << endl;
		cout << setw(26) << setfill(' ') << "Menu" << endl;
		cout << setw(52) << setfill('-') << "\n\n" << endl;

		cout << setw(5) << setfill(' ') << left << "1." << "Iniciar Sesión como médico\n";
		cout << setw(5) << setfill(' ') << left << "2." << "Iniciar Sesión como paciente\n";
		cout << setw(5) << setfill(' ') << left << "3." << "Salir del menú\n\n";

	}


