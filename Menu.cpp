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

Menu::Menu():t1("menufont.otf"),t2("menufont.otf"),t3("opciones.ttf"),t4("opciones.ttf") {
	t.loadFromFile("MENU.jpg");
	s.setTexture(t);
	t1.actualizar({191, 92, 4},200,0,100,"Bienvenido");
	t2.actualizar({191, 92, 4},200,100,30,"Hot wheels animated 2D version");
	t3.actualizar(Color::White,380,720,30,"Iniciar carrera");
	
	t4.actualizar(Color::White,470,850,30,"Scores");
	
	
	caja.setPosition(350,700);
	caja.setFillColor({191, 92, 4});
	caja.setOutlineColor({245, 74, 19});
	caja.setSize(Vector2f(400,80));
	caja.setOutlineThickness(3);
	
	caja2.setPosition(350,830);
	caja2.setFillColor({191, 92, 4});
	caja2.setOutlineColor({245, 74, 19});
	caja2.setSize(Vector2f(400,80));
	caja2.setOutlineThickness(3);
	
   	m.openFromFile("cancion1.ogg");
	 m.setVolume(40); 
	m.play();
   
}

void Menu::Process(Game &game,Event &event){
	
	if(event.type==Event::KeyPressed && event.key.code==Keyboard::Up){
		caja.setFillColor(Color::Black);
		caja2.setFillColor({191, 92, 4});
		seleccionado=true;
	}
	if(event.type==Event::KeyPressed && event.key.code==Keyboard::Down){
		caja2.setFillColor(Color::Black);
		caja.setFillColor({191, 92, 4});
		seleccionado=false; 
	}
	
	if(event.type==Event::KeyPressed && event.key.code==Keyboard::Return){
		m.stop();
		if(seleccionado) game.setEscena(new Seleccionarpista());
		else game.setEscena(new Score());
	}
	
	
	
	
}



void Menu::update(Game &game){
	if(Keyboard::isKeyPressed(Keyboard::Escape)){
		game.exit();
	}
	
	
}


void Menu::draw(RenderWindow &w){
	
	w.draw(s);
	t1.draw(w);
	t2.draw(w);
	w.draw(caja);
	w.draw(caja2);
	t3.draw(w);
	t4.draw(w);
}
