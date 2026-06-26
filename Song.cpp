#include "Song.h"
#include <locale>
#include <sstream>
using namespace std;
Song::Song(string nombre, string artista, string genero, double duracion) {
    this->nombre = nombre;
    this->artista = artista;
    this->genero = genero;
    this->reproducciones = 0;
    this->duracion = duracion;
}
Song::Song(string nombre, string artista, string genero, double duracion, int reproducciones) {
    this->nombre = nombre;
    this->artista = artista;
    this->genero = genero;
    this->duracion = duracion;
    this->reproducciones = reproducciones;
}
string Song::mostrarDescripcion() {
    setlocale(LC_ALL, "spanish");
    stringstream ss;
    ss << "\n\nTítulo: " << nombre << "\nArtista: " << artista << "\nGénero: " << genero <<
        "\nDuración: " << duracion << "\nReproducciones: " << reproducciones << "\n\n";
    return ss.str();
}

void Song::reproducir() {
    reproducciones++;
}

string Song::getNombre() {
    return nombre;
}

string Song::getArtista() {
    return artista;
}

string Song::getGenero() {
    return genero;
}

int Song::getReproducciones() {
    return reproducciones;
}

double Song::getDuracion() {
    return duracion;
}
