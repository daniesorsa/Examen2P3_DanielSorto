#pragma once
#include <string>
class Song {
	std::string nombre;
	std::string artista;
	std::string genero;
	int reproducciones;
	double duracion;
public:
	Song(std::string nombre, std::string artista, std::string genero, double duracion);
	Song(std::string nombre, std::string artista, std::string genero, double duracion, int reproducciones);
	std::string mostrarDescripcion();
	void reproducir();
	std::string getNombre();
	std::string getArtista();
	std::string getGenero();
	int getReproducciones();
	double getDuracion();
};

