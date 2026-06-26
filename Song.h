#pragma once
#include <string>
class Song {
	std::string nombre;
	std::string artista;
	std::string genero;
	int reproducciones;
	double duracion;
public:
	Song(std::string nombre, std::string artista, std::string genero, int reproducciones, double duracion);
	std::string mostrarDescripcion();
	void reproducir();
};

