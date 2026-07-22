#ifndef ESCENA_H
#define ESCENA_H
#include <SFML/Graphics/RenderWindow.hpp>
using namespace sf;
class Game;

class Escena {
public:
	Escena();
	virtual void Process(Game &game,Event &event){}
	virtual void update(Game &game)=0; 
	virtual void draw(RenderWindow &w)=0; 
private:
};

#endif

