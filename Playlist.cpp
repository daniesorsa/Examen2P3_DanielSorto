#include "Playlist.h"
#include <iostream>
#include <fstream>
using namespace std;
Playlist::Playlist() {

}

Playlist::Playlist(string Ptitle) {
	this->Ptitle = Ptitle;
}


void Playlist::guardarPlaylist() {
	// GUARDAR BINARIO
	ofstream archivo("playlist.ojoconcaboverde", ios::binary | ios::out);
	//
	//
	//
	//
	archivo.close();
}

Playlist* Playlist::cargarPlaylists() {
	// CARGAR BINARIO
	ifstream archivo("playlist.ojoconcaboverde", ios::binary | ios::out);
	
	archivo.close();
	Playlist* p = new Playlist();
	return p;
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
