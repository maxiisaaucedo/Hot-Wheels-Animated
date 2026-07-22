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

class Seleccionarpista : public Escena {
public:
	Seleccionarpista();
	void Process (Game & game, Event & event)override;
	void update (Game & game)override;
	void draw (RenderWindow & w)override;
private:
	RectangleShape caja,caja2,caja3,caja4;
	bool seleccionado;
	Texture t,pista1,pista2;
	Sprite s,s_pista1,s_pista2;
	Font fuente;
	Texto t1,t2,t3,t4,t5;
	Music m;
};



