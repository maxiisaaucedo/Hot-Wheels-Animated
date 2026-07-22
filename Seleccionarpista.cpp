#include "Menu.h"
#include <SFML/Window/Keyboard.hpp>
#include "Game.h"
#include "Carrera.h"
#include <SFML/Window/Event.hpp>
#include "Score.h"
#include <iostream>
#include "Seleccionarpista.h"
using namespace std;
using namespace sf;

Seleccionarpista::Seleccionarpista():t1("menufont.otf"),t2("menufont.otf"),t3("opciones.ttf"),t4("opciones.ttf"),t5("opciones.ttf") {
	t.loadFromFile("MENU.jpg");
	s.setTexture(t);
	pista1.loadFromFile("pista.png");
	s_pista1.setTexture(pista1);
	pista2.loadFromFile("pista2.png");
	s_pista2.setTexture(pista2);
	
	s_pista1.setPosition(830,705);
	s_pista2.setPosition(1000,705);
	
	s_pista1.setScale(0.1,0.1);
	s_pista2.setScale(0.1,0.1);
	
	
	t1.actualizar({191, 92, 4},200,0,100,"Bienvenido");
	t2.actualizar({191, 92, 4},200,100,30,"Hot wheels animated 2D version");
	t3.actualizar(Color::White,380,720,30,"Iniciar carrera");
	
	t4.actualizar(Color::White,470,850,30,"Scores");
	t5.actualizar(Color::White,830,650,20,"Selecciona una pista");
	
	
	caja.setPosition(350,700);
	caja.setFillColor(Color::Black);
	caja.setOutlineColor({245, 74, 19});
	caja.setSize(Vector2f(400,80));
	caja.setOutlineThickness(3);
	
	caja2.setPosition(350,830);
	caja2.setFillColor({191, 92, 4});
	caja2.setOutlineColor({245, 74, 19});
	caja2.setSize(Vector2f(400,80));
	caja2.setOutlineThickness(3);
	
	caja3.setPosition(821,690);
	caja3.setFillColor({191, 92, 4});
	caja3.setOutlineColor({245, 74, 19});
	caja3.setSize(Vector2f(140,135));
	caja3.setOutlineThickness(3);
	
	caja4.setPosition(990,690);
	caja4.setFillColor({191, 92, 4});
	caja4.setOutlineColor({245, 74, 19});
	caja4.setSize(Vector2f(140,135));
	caja4.setOutlineThickness(3);
	
	

	
}

void Seleccionarpista::Process(Game &game,Event &event){
	
	if(event.type==Event::KeyPressed && event.key.code==Keyboard::Right){
		caja4.setFillColor(Color::Black);
		caja3.setFillColor({191, 92, 4});
		seleccionado=true;
	}
	if(event.type==Event::KeyPressed && event.key.code==Keyboard::Left){
		caja3.setFillColor(Color::Black);
		caja4.setFillColor({191, 92, 4});
		seleccionado=false; 
	}
	
	if(event.type==Event::KeyPressed && event.key.code==Keyboard::Return){
		if(seleccionado) game.setEscena(new Carrera(true));
		else game.setEscena(new Carrera(false));
	}
	
	
	
}



void Seleccionarpista::update(Game &game){
	if(Keyboard::isKeyPressed(Keyboard::Escape)){
		game.setEscena(new Menu());
	}
	
	
}


void Seleccionarpista::draw(RenderWindow &w){
	
	w.draw(s);
	t1.draw(w);
	t2.draw(w);
	w.draw(caja);
	w.draw(caja2);
	w.draw(caja3);
	w.draw(caja4);
	t3.draw(w);
	t4.draw(w);
	t5.draw(w);
	
	w.draw(s_pista1);
	w.draw(s_pista2);
}
