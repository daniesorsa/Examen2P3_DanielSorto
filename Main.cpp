#include "GlobalHeaders.h"
template <typename TipoDeDato>
bool listaVacia(vector<TipoDeDato>& lista) {
	if (lista.empty()) {
		cout << "Ingrese canciones/playlists primero" << endl;
		return true;
	}
	return false;
}

void imprimirPl(vector<Playlist*> playlists) {
	cout << "\nPlaylists Existentes:\n";
	int contador = 1;
	for (Playlist* p : playlists) {
		cout << "Playlist No. " << contador << ": " << p->getPtitle() << endl;
		contador++;
	}
}
int menu();
int validarSeleccion(int min, int max);
int validarSeleccion(int min);
vector<string> split(string fila);

int main() {
	setlocale(LC_ALL, "spanish");
	vector <Playlist*> playlists;
	vector <Song*> canciones;
	int selInicial = 0;
	cout << "Ejercios\n1. Spotiflow++\n2. NO MAS LABS!!!\n";
	selInicial = validarSeleccion(1, 2);
	if (selInicial == 2) {
		cout << "\n\n PORFINNNNN \n\n";
		return 0;
	}
	int selMenu = 0;
	while (selMenu != 15) {
		cout << endl;
		selMenu = menu();
		cout << endl;
		
		string nombre;
		string artista;
		string genero;
		double duracion;

		int selPlaylist = 0;
		int selCancion = 0;
		int contador = 1;

		fstream archivo("onichan.csv", ios::in | ios::out);
		string filaActual;
		string textoFinal;
		switch (selMenu) {
			case 1: // crear playlist
			{
				cout << "Ingrese titulo de su playlist: ";
				cin >> nombre;
				playlists.push_back(new Playlist(nombre));
				cout << "\nPlaylist creada!\n";
				break;
			}
			case 2: // crear cancion
			{
				cout << "Ingrese titulo de la canción: ";
				cin >> nombre;
				cout << "Ingrese artista de la canción: ";
				cin >> artista;
				cout << "Ingrese genero de la cancion: ";
				cin >> genero;
				cout << "Ingrese duración de la canción: ";
				duracion = validarSeleccion(0);
				canciones.push_back(new Song(nombre, artista, genero, duracion));
				cout << "\nCanción Creada!\n";
				break;
			}
			case 3: // guardar pl
			{
				if (listaVacia<Playlist*>(playlists)) break;
				imprimirPl(playlists);
				cout << "Playlist a guardar: ";
				selPlaylist = validarSeleccion(1, playlists.size()) - 1;
				playlists.at(selPlaylist)->guardarPlaylist();
				cout << "\nPlaylist Guardada!\n";
				break;
			}
			case 4: // cargar pl
			{
				Playlist* p = new Playlist();
				playlists.push_back(p->cargarPlaylists());
				cout << "\nPlaylist Cargada!\n";
				break;
			}
			case 5: // eliminar pl
			{
				if (listaVacia<Playlist*>(playlists)) break;
				imprimirPl(playlists);
				cout << "Playlist a eliminar: ";
				selPlaylist = validarSeleccion(1, playlists.size()) - 1;
				playlists.at(selPlaylist)->vaciar();
				playlists.erase(playlists.begin() + selPlaylist);
				cout << "\nPlaylist Eliminada!\n";
				break;
			}
			case 6: // agregar cancion a playlist
			{
				if (listaVacia<Playlist*>(playlists)) break;
				imprimirPl(playlists);
				cout << "\n\nAgregar Canción a Playlist #: ";
				selPlaylist = validarSeleccion(1, playlists.size()) - 1;
				cout << "\nCanciones existentes:\n";
				for (Song* s : canciones) {
					cout << "\nCanción No. " << contador << ":\n";
					cout << s->mostrarDescripcion();
					contador++;
				}
				cout << "Ingrese canción a agregar: ";
				selCancion = validarSeleccion(1, canciones.size()) - 1;
				playlists.at(selPlaylist)->agregarCancion(canciones.at(selCancion));
				canciones.erase(canciones.begin() + selCancion);
				cout << "\nCanción Agregada!\n";
				break;
			}
			case 7: // Eliminar cancion de playlist
			{
				if (listaVacia<Playlist*>(playlists)) break;
				imprimirPl(playlists);
				cout << "Eliminar cancion de la playlist #: ";
				selPlaylist = validarSeleccion(1, playlists.size()) - 1;
				playlists.at(selPlaylist)->mostrarPlaylist();
				cout << "Ingrese canción a eliminar: ";
				selCancion = validarSeleccion(1, canciones.size()) - 1;
				playlists.at(selPlaylist)->quitarCancion(selCancion);
				cout << "\nCanción Eliminada!\n";
				break;
			}
			case 8: // vaciar playlist
			{
				if (listaVacia<Playlist*>(playlists)) break;
				imprimirPl(playlists);
				cout << "Vaciar playlist #: ";
				selPlaylist = validarSeleccion(1, playlists.size()) - 1;
				playlists.at(selPlaylist)->vaciar();
				cout << "\nPlaylist vaciado!\n";
				break;
			}
			case 9: // Reproducir playlist
			{
				if (listaVacia<Playlist*>(playlists)) break;
				imprimirPl(playlists);
				cout << "Vaciar playlist #: ";
				selPlaylist = validarSeleccion(1, playlists.size()) - 1;
				playlists.at(selPlaylist)->reproducirPlaylist();
				cout << "\nPlaylist Reproducida!\n";
				break;
			}
			case 10: // ver playlist
			{
				if (listaVacia<Playlist*>(playlists)) break;
				imprimirPl(playlists);
				cout << "Mostrar canciones del playlist #: ";
				selPlaylist = validarSeleccion(1, playlists.size()) - 1;
				playlists.at(selPlaylist)->mostrarPlaylist();
				break;
			}
			case 11:
			{
				if (listaVacia<Playlist*>(playlists)) break;
				imprimirPl(playlists);
				cout << endl;
				break;
			}
			case 12: // mostrar canciones
			{

				cout << "\nCanciones existentes:\n";
				for (Song* s : canciones) {
					cout << "\nCanción No. " << contador << ":\n";
					cout << s->mostrarDescripcion();
					contador++;
				}
				break;
			}
			case 13: // guardar en txt
			{
				if (listaVacia<Song*>(canciones)) break;
				for (Song* s : canciones) {
					archivo << s->getNombre() << "," << s->getArtista() << "," <<
						s->getGenero() << "," << s->getDuracion() << "," << s->getReproducciones() << "\n";
				}
				archivo.close();
				break;
			}
			case 14: // abrir txt
			{
				while (getline(archivo, filaActual)) {
					vector<string> datos = split(filaActual);
					Song* s = new Song(datos[0], datos[1], datos[2], stod(datos[3]), stoi(datos[4]));
					canciones.push_back(s);
				}
				break;
			}
			case 15:
			{
				for (Song* s : canciones)
					delete s;
				canciones.clear();
				for (Playlist* p : playlists) {
					p->vaciar();
					delete p;
				}
				playlists.clear();
				cout << "\nGracias por usar! Hasta nunca lab de progra :D\n";
				break;
			}
		}
	}
}



int menu() {
	cout << "1. Crear Playlist\n2. Crear Canción" <<
		"\n3. Guardar Playlist\n4. CargarPlaylist\n5. Eliminar Playlsit\n6. Agregar Canción al Playlist" <<
		"\n7. Eliminar Canción del Playlist\n8. Vaciar Playlist\n9. Reproducir Playlist" <<
		"\n10. Ver Playlist\n11. Ver todas las Playlist\n12. Ver Canciones\n13. Guardar Canciones" <<
		"\n14. Cargar Canciones\n15. Cerrar Sesión\n";
	return validarSeleccion(1, 15);
}

int validarSeleccion(int min, int max) {
	int seleccion = min - 1;
	while (true) {
		cout << "Ingrese una opcion [" << min << "," << max << "]: ";
		if (cin >> seleccion) {
			cin.ignore();
			if (seleccion >= min && seleccion <= max) break;
			else cout << "Ingrese una opcion valida." << endl;
		}
		else {
			cout << "Ingrese un numero." << endl;
			cin.clear();
			cin.ignore(2, '\n');
		}
	}
	return seleccion;
}
int validarSeleccion(int min) {
	int seleccion = min - 1;
	while (true) {
		cout << "Ingrese una opcion mayor a [" << min << "]: ";
		if (cin >> seleccion) {
			cin.ignore();
			if (seleccion >= min) break;
			else cout << "Ingrese una opcion valida." << endl;
		}
		else {
			cout << "Ingrese un numero." << endl;
			cin.clear();
			cin.ignore(2, '\n');
		}
	}
	return seleccion;
}
vector<string> split(string fila) {
	vector<string> valores;
	stringstream ss(fila);
	string filaActual;
	while (getline(ss, filaActual, ','))
		valores.push_back(filaActual);
	return valores;
}