#ifndef GAME_H
#define GAME_H
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include "Escena.h"
#include "Ganador.h"


using namespace sf;

class Game {
public:
	Game();
	void Run();
	void Process();
	void Update();
	void Draw();
	void setEscena(Escena *next_escena);
	void exit();
private:
	RenderWindow w;
	Escena *m_escena;
	Escena *m_sig_escena=nullptr;
	Escena *g;
};

#endif

