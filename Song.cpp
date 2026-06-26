#include "Song.h"
#include <sstream>
using namespace std;
Song::Song(string nombre, string artista, string genero, int reproducciones, double duracion) {
    this->nombre = nombre;
    this->artista = artista;
    this->genero = genero;
    this->reproducciones = reproducciones;
    this->duracion = duracion;
}
string Song::mostrarDescripcion() {
    stringstream ss;
    ss << "\nTítulo: " << nombre << "\nArtista: " << artista << "\nGénero: " << genero <<
        "\nDuración: " << duracion << "\nReproducciones: " << reproducciones << endl;
    return ss.str();
}

void Song::reproducir() {
    reproducciones++;
}
