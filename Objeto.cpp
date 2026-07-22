#include "Objeto.h"
#include <string>
#include <SFML/Graphics/RenderWindow.hpp>
using namespace std;

Objeto::Objeto(string fname) {
	t.loadFromFile(fname);
	s.setTexture(t);
}

void Objeto::draw(RenderWindow &w){
	w.draw(s);
}
