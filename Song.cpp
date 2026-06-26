#include "Song.h"
#include <sstream>
using namespace std;
Song::Song(string nombre, string artista, string genero, double duracion) {
    this->nombre = nombre;
    this->artista = artista;
    this->genero = genero;
    this->reproducciones = 0;
    this->duracion = duracion;
}
string Song::mostrarDescripcion() {
    stringstream ss;
    ss << "\n\nTítulo: " << nombre << "\nArtista: " << artista << "\nGénero: " << genero <<
        "\nDuración: " << duracion << "\nReproducciones: " << reproducciones << "\n\n";
    return ss.str();
}

void Song::reproducir() {
    reproducciones++;
}
