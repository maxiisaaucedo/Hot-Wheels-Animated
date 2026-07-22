#include "Pista2.h"
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/CircleShape.hpp>

Pista2::Pista2(){
	
}

void Pista2::cargar(){
	pista_t.loadFromFile("pista2.png");
	pista_s.setTexture(pista_t);
	
	rectas={
		
			FloatRect(80, 120, 100, 330), /// recta mas a la izq  x,y,ancho largo
			FloatRect(130, 50, 260, 100),///arriba izq
			FloatRect(300, 80, 100, 300), ///segundo verticual arriba izq
			FloatRect(430, 170, 100, 200), ///gemelo1
			FloatRect(670, 170, 100, 200),///gemelo2
			FloatRect(730, 380, 180, 100),
			FloatRect(130, 390, 180, 100),
			FloatRect(400, 640, 380, 100),///medio abajo
			FloatRect(900, 480, 100, 370),///meta
			FloatRect(470, 130, 250, 100),///medio arriba
		    FloatRect(130, 620, 100, 200),///chat
		    FloatRect(250,430, 100, 200),
		    FloatRect(200,800,250,90),
				
                       			
	};
	
	curvas={
		{Vector2f(410, 350),110},
		{Vector2f(720, 390),50},
		{Vector2f(930, 470),55},
		{Vector2f(930, 870),55},
		{Vector2f(860, 920),60},
		{Vector2f(800, 900),60},
		{Vector2f(760, 860),60},
		{Vector2f(750, 800),60},
		{Vector2f(420, 780),60},
		{Vector2f(180, 820),60},
		{Vector2f(200,630),55},
	
	};
	
	cheks={
		FloatRect(240,520,120,27),
		FloatRect(660,300,120,27),
		FloatRect(410,340,30,120),
		FloatRect(560,630,30,120),
	};
	meta={880,500,30,100};
	
	s_meta.setPosition(880,500);
	s_meta.setScale(0.4,0.4);
	
	
	
}
void Pista2::draw(RenderWindow &w){
	 
	 w.draw(pista_s);
	 w.draw(s_meta);
}

void Pista2::dibujarcheks(RenderWindow &w,vector<FloatRect>cheks){
	for(size_t i=0;i<cheks.size();i++) { 
		RectangleShape c;
		c.setPosition(cheks[i].left,cheks[i].top);
		c.setSize({cheks[i].width,cheks[i].height});
		c.setFillColor(Color::Blue);
		w.draw(c);
	}
	
	
	
}
void Pista2::dibujarcirc(vector<curva>c,RenderWindow &w){
	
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

vector<FloatRect> Pista2::getchek(){
	return cheks;
}
FloatRect Pista2::getmeta(){
	return meta;
}

	
vector<curva> Pista2::getcurva(){
	return curvas;
}
	


