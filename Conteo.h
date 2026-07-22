#ifndef CONTEO_H
#define CONTEO_H
#include <SFML/System/Clock.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include "Texto.h"
#include <string>
using namespace std;
using namespace sf;

class Conteo {
public:
	Conteo();
	void draw(RenderWindow &w);
	void iniciarconteo();
	void update();
	bool sigueconteo();
private:
	Texto t1;
	string mensaje;
	Clock c;
	bool estacontando;
	float tiempoxnumero;
};

#endif

