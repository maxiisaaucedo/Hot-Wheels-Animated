#include "Texto.h"
#include <string>
using namespace std;

Texto::Texto(string file) {
	fuente.loadFromFile(file);
	t1.setFont(fuente);
}

void Texto::draw(RenderWindow &w){
	w.draw(t1);
}
void Texto::actualizar(Color color,int x,int y,int size,const string &palabra){
	t1.setCharacterSize(size);
	t1.setColor(color);
	t1.setPosition(x,y);
	t1.setString(palabra);
}
