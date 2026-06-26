#include "Playlist.h"
#include "Song.h"
#include <iostream>
#include <sstream>
#include <string>
using namespace std;
template <typename TipoDeDato>
bool listaVacia(vector<TipoDeDato>& lista) {
	if (lista.empty()) {
		cout << "Ingrese instancias primero" << endl;
		return true;
	}
	return false;
}
int menu();
int validarSeleccion(int min, int max);
int validarSeleccion(int min);
vector<string> split(string fila);

int main() {
	vector <Playlist*> playlists;
	vector <Song*> canciones;
	int selInicial = 0;
	cout << "Ejercios\n1. Spotiflow++\n2. NO MAS LABS DE 1 - 5\n";
	selInicial = validarSeleccion(1, 2);
	if (selInicial == 2) {
		cout << "\n\n PORFINNNNN \n\n";
		return 0;
	}
	int selMenu = 0;
	while (selMenu != 15) {
		selMenu = menu();
		
		string nombre;
		switch (selMenu) {
		case 1:
			cin >> nombre;
			playlists.push_back(new Playlist(nombre));
			cout << "\nPlaylist creada!\n";
			break;
		case 2:

			break;
		case 3:
			break;
		case 4:
			break;
		case 5:
			break;
		case 6:
			break;
		case 7:
			break;
		case 8:
			break;
		case 9:
			break;
		case 10:
			break;
		case 11:
			break;
		case 12:
			break;
		case 13:
			break;
		case 14:
			break;
		case 15:
			cout << "\nGracias por usar! Hasta nunca lab de progra :D\n"
			break;
		}
	}
}



int menu() {
	cout << "1. Crear Playlist\n2. Crear Canción\n" <<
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
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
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
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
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