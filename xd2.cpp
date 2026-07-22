#include <iostream>
#include <fstream>
#include <cstring>

#include <vector>
using namespace std;

// Estructura de tamaño fijo (importante para archivos binarios)
struct Registro {
	char nombre[15];
	float tiempo;
};

int main() {
	// ios::binary para modo binario
	// ios::trunc para que borre lo anterior y cree un archivo limpio
	ofstream archi("scores.dat", ios::binary | ios::ate|ios::in);
	vector<Registro>v;
	if (!archi.is_open()) {
		cout << "Error al crear el archivo" << endl;
		return 1;
	}
	
	Registro x;
	string s="Adonis Lopez";

	strcpy(x.nombre,s.c_str());
	x.tiempo=25.2f;
	v.push_back(x);
	
	Registro y;
	string m="Santi Piemon";

	strcpy(y.nombre,m.c_str());
	y.tiempo=15.3f;
	v.push_back(y);
	
	Registro z;
	string l="Pato Fontanet";
	
	strcpy(z.nombre,l.c_str());
	z.tiempo=47.3f;
	v.push_back(z);
	
	Registro w;
	string q="Maxi Developer";
	
	strcpy(w.nombre,q.c_str());
	w.tiempo=9.3f;
	v.push_back(w);
	
	Registro f;
	string adon="Skay Beilinson";
	char leon[50];
	strcpy(f.nombre,adon.c_str());
	f.tiempo=16.2f;
	v.push_back(f);
	
	for(size_t i=0;i<v.size();i++) { 
		Registro h=v[i];
		archi.write(reinterpret_cast<char*>(&h),sizeof(h));
	}
	
	
	
	
	return 0;
}





