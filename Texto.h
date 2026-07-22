#ifndef TEXTO_H
#define TEXTO_H
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Text.hpp>
#include <SFML/Graphics/Font.hpp>
#include <string>
using namespace std;
using namespace sf;

class Texto {
public:
	Texto(string file);
	void draw(RenderWindow &W);
	void actualizar(Color color,int x,int y,int size,const string &palabra); 
private:
	Text t1;
	Font fuente;
};

#endif

