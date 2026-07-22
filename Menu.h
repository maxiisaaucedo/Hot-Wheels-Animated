#ifndef MENU_H
#define MENU_H
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include "Texto.h"
#include "Escena.h"
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/Font.hpp>
#include <SFML/Audio/Music.hpp>

using namespace sf;

class Menu:public Escena {
public:
	Menu();
	void Process(Game &game,Event &event) override;
	void update(Game &game)override;
	void draw(RenderWindow &w)override;
private:
	RectangleShape caja;
	RectangleShape caja2;
	bool seleccionado;
	Texture t;
	Sprite s;
	Font fuente;
	Texto t1,t2,t3,t4;
	Music m;
};

#endif

