#ifndef PLAYER_H
#define PLAYER_H
#include "Objeto.h"
#include <SFML/Window/Keyboard.hpp>
#include <vector>
#include "Pista.h"
#include <SFML/Audio/Music.hpp>
#include <SFML/Audio/SoundBuffer.hpp>
#include <SFML/Audio/Sound.hpp>
using namespace std;
using namespace sf;

class Player:public Objeto {
public:
	Player(bool es,int puntos);
	void Update();
	void Toquepasto(const vector<FloatRect>&rectas,const vector<curva>&curva);
	void detectarcolision(Player &p2);
	FloatRect getBound();
	float getspeed();
	void move(float x,float y);
	bool dio_vuelta(vector<FloatRect>cheks,FloatRect meta);
	void stopsound();
	void setearpos(int x,int y,int rotacion);

protected:
	float speed=5;
	Keyboard::Key m_up,m_down,m_left,m_right;
	vector<bool>chekscruzados;
	bool acelera;
	 SoundBuffer santi;
	 Sound piemon;
};

#endif

