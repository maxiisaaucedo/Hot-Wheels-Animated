#ifndef OBJETO_H
#define OBJETO_H
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <string>
#include <SFML/Graphics/RenderWindow.hpp>
using namespace std;
using namespace sf;

class Objeto {
public:
	Objeto(string fname);
	void draw(RenderWindow &w);
protected:
	Texture t;
	Sprite s;
};

#endif

