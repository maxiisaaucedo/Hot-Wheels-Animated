#ifndef PISTA2_H
#define PISTA2_H
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include "Pistabase.h"
using namespace sf;

class Pista2:public Pistabase {
public:
	Pista2();
	void cargar()override;
	void draw(RenderWindow &w)override;
	void dibujarcheks(RenderWindow &w,vector<FloatRect>cheks);
	vector<FloatRect> getchek()override;
	FloatRect getmeta()override;
	vector<curva> getcurva();
    void dibujarcirc(vector<curva>circulo,RenderWindow &w);
private:
	Texture pista_t;
	Sprite pista_s;
	vector<FloatRect>cheks;
	
};

#endif

