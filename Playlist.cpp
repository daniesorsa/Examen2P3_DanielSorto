#include "Playlist.h"
#include <iostream>
#include <fstream>
using namespace std;
Playlist::Playlist() {

}

Playlist::Playlist(string Ptitle) {
	this->Ptitle = Ptitle;
}

Playlist::Playlist(std::string Ptitle, std::vector<Song*> songs) {
	this->Ptitle = Ptitle;
	this->songs = songs;
}

void Playlist::guardarPlaylist() { // GUARDAR BINARIO
	ofstream archivo("playlist.ojoconcaboverde", ios::binary | ios::out);
	size_t tamNombre = Ptitle.size();
	archivo.write(reinterpret_cast<const char*>(&tamNombre), sizeof(tamNombre));
	archivo.write(reinterpret_cast<const char*>(&Ptitle), tamNombre);

	size_t tamVector = songs.size();
	archivo.write(reinterpret_cast<const char*>(&tamVector), tamVector);

	for (Song* s : songs) {
		size_t tamCancion = s->getNombre().size();
		archivo.write(reinterpret_cast<const char*>(&tamCancion), sizeof(size_t));
		string nombreC = s->getNombre();
		archivo.write(nombreC.data(), tamCancion);
		
		size_t tamArtista = s->getArtista().size();
		archivo.write(reinterpret_cast<const char*>(&tamArtista), sizeof(size_t));
		archivo.write(s->getArtista().data(), tamArtista);
		
		size_t tamGenero = s->getGenero().size();
		archivo.write(reinterpret_cast<const char*>(&tamGenero), sizeof(size_t));
		archivo.write(s->getGenero().data(), tamGenero);

		double duracionBin = s->getDuracion();
		archivo.write(reinterpret_cast<const char*>(&duracionBin), sizeof(double));
		
		int reproduccionesBin = s->getReproducciones();
		archivo.write(reinterpret_cast<const char*>(&reproduccionesBin), sizeof(int));
		
	}
	archivo.close();
}

Playlist* Playlist::cargarPlaylists() { // CARGAR BINARIO
	ifstream archivo("playlist.ojoconcaboverde", ios::binary | ios::out);
	
	size_t tamTitulo = 0;
	string titulo;
	archivo.read(reinterpret_cast<char*>(&tamTitulo), sizeof(tamTitulo));
	titulo.resize(tamTitulo);
	archivo.read(titulo.data(), tamTitulo);
	
	size_t tamVector = 0;
	archivo.read(reinterpret_cast<char*>(&tamVector), sizeof(tamVector));

	vector<Song*> cancionesActuales;
	for (size_t i = 0; i < tamVector; i++) {
		string cancion;
		size_t tamTexto = 0;
		archivo.read(reinterpret_cast<char*>(&tamTexto), sizeof(tamTexto));
		cancion.resize(tamTexto);
		archivo.read(cancion.data(), tamTexto);

		string artista;
		tamTexto = 0;
		archivo.read(reinterpret_cast<char*>(&tamTexto), sizeof(tamTexto));
		artista.resize(tamTexto);
		archivo.read(artista.data(), tamTexto);

		string genero;
		tamTexto = 0;
		archivo.read(reinterpret_cast<char*>(&tamTexto), sizeof(tamTexto));
		genero.resize(tamTexto);
		archivo.read(genero.data(), tamTexto);

		double duracion = 0;
		archivo.read(reinterpret_cast<char*>(&duracion), sizeof(duracion));

		int reproduccion = 0;
		archivo.read(reinterpret_cast<char*>(&reproduccion), sizeof(reproduccion));

		cancionesActuales.push_back(new Song(cancion, artista, genero, duracion, reproduccion));
	}
	return new Playlist(titulo, cancionesActuales);
}

void Playlist::reproducirPlaylist() {
	for (Song* s : songs)
		s->reproducir();
}

void Playlist::mostrarPlaylist() {
	cout << "\nCanciones Existentes en este PLaylist:\n";
	int contador = 0;
	for (Song* s : songs) {
		cout << "Cancion #" << contador << endl;
		cout << s->mostrarDescripcion();
	}
}

void Playlist::agregarCancion(Song* s) {
	songs.push_back(s);
}

void Playlist::quitarCancion(int indice) {
	delete songs.at(indice);
	songs.erase(songs.begin() + indice);
}

void Playlist::vaciar() {
	for (Song* s : songs)
		delete s;
	songs.clear();
}

string Playlist::getPtitle() {
	return Ptitle;
}
