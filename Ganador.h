#ifndef GANADOR_H
#define GANADOR_H
#include "Escena.h"
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Texture.hpp>
#include "Texto.h"
#include "InputText.hpp"
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/Text.hpp>
#include "Score.h"
using namespace sf;

class Ganador : public Escena {
public:
	Ganador(pair<float,float> p,bool cualgano);
	virtual void Process(Game &game,Event &event);
	virtual void update(Game &game) override;
	virtual void draw(RenderWindow &w)override;
private:
	RectangleShape caja;
	Texture t;
	Sprite s;
	Texto t1,t2,t3,t4,t5;
	Font fuente;
	InputText input;
	Score score;
	bool cual;
	float tiempo;
	string nombre;
};

#endif

