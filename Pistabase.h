#ifndef PISTABASE_H
#define PISTABASE_H
#include <vector>
#include <SFML/Graphics/Rect.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include "Chekpoints.h"
#include <SFML/Graphics/RectangleShape.hpp>
using namespace std;
using namespace sf;

struct curva{
	Vector2f centro;
	float radio;
};

class Pistabase {
public:
	Pistabase();
	 virtual void draw(RenderWindow &w)=0;
	virtual void cargar()=0;
	virtual void dibujarcheks(RenderWindow &w,vector<FloatRect>cheks)=0;
	vector<FloatRect> getRect();
	virtual FloatRect getmeta()=0;
	virtual vector<FloatRect> getchek();
     vector<curva> getcurva();
	void dibujarectangulos(vector<FloatRect>rect,RenderWindow &w);
	void dibujarcirc(vector<curva>circulo,RenderWindow &w);
	
protected:
	vector<FloatRect>rectas;
	vector<curva>curvas;
	vector<FloatRect>cheks;
	int cantcheks;
	FloatRect meta;
	Texture m_meta;
	Sprite s_meta;
};

#endif

