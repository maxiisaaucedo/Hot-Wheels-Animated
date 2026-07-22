#include "Conteo.h"
#include <SFML/System/Clock.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include "Texto.h"
using namespace sf;
Conteo::Conteo():t1("conteo.ttf"){

}
void Conteo::iniciarconteo(){
	c.restart();
	estacontando=true;
}

void Conteo::update(){
	 
	int segundostranscurridos=c.getElapsedTime().asSeconds();
	if(segundostranscurridos<3){
		switch(segundostranscurridos){
		case 0: t1.actualizar(Color::Red,450,480,70,"LISTOS"); break;
		case 1: t1.actualizar({248,241,0},330,480,70,"PREPARADOS");break;
		case 2: t1.actualizar({8, 180, 10},500,480,70,"YA");break;
		}
		
		
	}else if(estacontando){
		estacontando=false;
	}
		
	
	
}

bool Conteo::sigueconteo(){
	return estacontando;
}



void Conteo::draw(RenderWindow &w){
	  if(estacontando){
		t1.draw(w);
	  }
}
