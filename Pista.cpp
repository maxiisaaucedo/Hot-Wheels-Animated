#include "Pista.h"
#include <SFML/Graphics/Texture.hpp>
#include <vector>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Rect.hpp>
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
using namespace sf;
Pista1::Pista1() {}

void Pista1::cargar(){
	pista_t.loadFromFile("pista.png");
	pista_s.setTexture(pista_t);
	
	rectas={
		FloatRect(180, 740, 840, 120), 
		FloatRect(120, 300, 120, 500), /// recta mas a la izq  x,y,ancho largo
		FloatRect(175, 270, 260, 120),
		FloatRect(590, 210, 120, 360),
		FloatRect(790, 440, 120, 160),
		FloatRect(390, 340, 110, 190),
		FloatRect(670, 140, 220, 90),
		FloatRect(900, 540,100, 190),
		FloatRect(900, 200,120, 190),
	};
	
	curvas={
		{Vector2f(540,630),66},
		{Vector2f(465,590),67},
		{Vector2f(620,600),67},
		{Vector2f(870,400),70},
    };
	
		cheks={
		FloatRect(120,430,130,27),
			FloatRect(537,560,27,120),
			FloatRect(910,310,130,25),
			FloatRect(915,670,120,25),
	};
		
		
		meta={550,740,30,150};

   s_meta.setPosition(500,880);
    s_meta.rotate(-90);
    s_meta.setScale(0.4,0.4);
		

}


void Pista1::draw(RenderWindow &w){
	w.draw(pista_s);
	w.draw(s_meta);
}

void Pista1::dibujarcheks(RenderWindow &w,vector<FloatRect>cheks){
	
	for(size_t i=0;i<cheks.size();i++) { 
		RectangleShape c;
		c.setPosition(cheks[i].left,cheks[i].top);
		c.setSize({cheks[i].width,cheks[i].height});
		c.setFillColor(Color::Blue);
		w.draw(c);
	}
	
	
}
void Pista1::dibujarcirc(vector<curva>c,RenderWindow &w){
	
	for(size_t i=0;i<c.size();i++) { 
		CircleShape debug(c[i].radio);
		
		debug.setOrigin(c[i].radio,c[i].radio);
		debug.setPosition(c[i].centro);
		
		debug.setFillColor(Color::Transparent);
		debug.setOutlineColor(Color::Green);
		debug.setOutlineThickness(3);
		
		w.draw(debug);
		
		
	}
	
}

vector<FloatRect> Pista1::getchek(){
	return cheks;
}

vector<curva> Pista1::getcurva(){
	return curvas;
}
FloatRect Pista1::getmeta(){
	return meta;
}



