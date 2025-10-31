#pragma once
#include <string>
#include <cctype>

using namespace std;    

//variables globales 

//validacion strings

bool soloLetras(const string& texto) {
    for (char c : texto) {
        if (!isalpha(c) && c != ' ') return false; // solo letras o espacios
    }
    return true;
}

bool soloNumeros(const string& str) {
    for (char c : str) {
        if (!isdigit(static_cast<unsigned char>(c))) return false;
    }
    return !str.empty();
}

bool fechaValida(const string& fecha) {
    if (fecha.length() != 10) return false;
    for (int i = 0; i < 10; ++i) {
        if (i == 4 || i == 7) {
            if (fecha[i] != '-') return false;
        } else {
            if (!isdigit(fecha[i])) return false;
        }
    }
    return true;
}