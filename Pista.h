#ifndef PISTA_H
#define PISTA_H

#include "Pistabase.h"
#include <vector>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Rect.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include "Chekpoints.h"

using namespace std;
using namespace sf;


class Pista1:public Pistabase {
public:
	 Pista1();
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
   FloatRect meta;
};

#endif

