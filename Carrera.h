#ifndef CARRERA_H
#define CARRERA_H
#include <SFML/Graphics/RenderWindow.hpp>
#include "Player.h"
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include "Pista.h"
#include "Chekpoints.h"
#include "Texto.h"
#include <SFML/System/Clock.hpp>
#include "Conteo.h"
#include "Escena.h"
using namespace sf;

class Carrera:public Escena {
public:
	Carrera(bool cualpista);
	virtual void Process(Game &game,Event &event);
	void draw(RenderWindow &w)override;
	void update(Game &game) override;
	void detectarcolision(Player &p1,Player &p2);
	bool hizovuelta(Player &p1,const vector<FloatRect>&cheks,FloatRect meta);
private:
	Player p1,p2;
	Pistabase *p;
	int vueltap1=0;
	int vueltap2=0;
	Texto t1,t2;
	Clock c1,c2;
	pair<float,float>resultados;
	Conteo cont;
	bool cualgano;
};

#endif


