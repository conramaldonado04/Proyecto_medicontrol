#pragma once
#include <iomanip>
#include <iostream>

using namespace std;

int menu_paciente() {
	system("cls");

	cout << setw(50) << setfill('-') << " " << endl;
	cout << setw(26) << setfill(' ') << right << "Bienvenido " << endl;
	cout << setw(52) << setfill('-') << " " << endl << "\n\n";

	cout << setw(5) << setfill(' ') << left << "1." << "Consultar diagnóstico\n";
	cout << setw(5) << setfill(' ') << left << "2." << "consultar exámenes realizados\n";
	cout << setw(5) << setfill(' ') << left << "3." << "Consultar sala de internación\n";
	cout << setw(5) << setfill(' ') << left << "4." << "Informacion de médico\n";
	cout << setw(5) << setfill(' ') << left << "5." << "Volver al menú\n\n";
}

