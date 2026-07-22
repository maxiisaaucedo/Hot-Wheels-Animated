#ifndef SCORE_H
#define SCORE_H
#include <vector>
#include <string>
#include "Escena.h"
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Texture.hpp>
#include "Texto.h"
using namespace std;
using namespace sf;
struct nom{
	char nombre[22];
	float tiempo;	
};


class Score:public Escena{
public:
	Score();
	void Process(Game &game,Event &event)override;
	void draw(RenderWindow &w)override;
	void update(Game &game)override;
	void sortvector();
	void cargar();
private:
	vector<nom>v;
	Sprite s;
	Texture t;
	Texto indice,nombre,pts,titulo,titulo2;
};

#endif

