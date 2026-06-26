#pragma once
#include "Song.h"
#include <vector>
class Playlist {
	std::string Ptitle;
	std::vector<Song*> songs;
public:
	Playlist();
	Playlist(std::string Ptitle);
	Playlist(std::string Ptitle, std::vector<Song*> songs);
	void guardarPlaylist();
	Playlist* cargarPlaylists();
	void reproducirPlaylist();
	void mostrarPlaylist();
	void agregarCancion(Song* s);
	void quitarCancion(int indice);
	void vaciar();
	std::string getPtitle();
};

