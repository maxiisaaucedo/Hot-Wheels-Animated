#include "Ganador.h"
#include <SFML/Window/Keyboard.hpp>
#include <iostream>
#include <iomanip>
#include "Menu.h"
#include "Game.h"
#include "InputText.h"
#include <SFML/Window/Event.hpp>
#include <fstream>
#include <cstring>
#include "Score.h"
using namespace std;
using namespace sf;



Ganador::Ganador(pair<float,float> p,bool cualgano):t1("ganador.otf"),t2("ganador.otf"),t3("ganador.otf"),t4("ganador.otf"),t5("ganador.otf") {
	//aca seteo  los tiempos a 2 cifras decimales
	stringstream ss;
	ss<<fixed<<setprecision(2)<<p.first;
	string texto=ss.str();
	stringstream sd;
	sd<<fixed<<setprecision(2)<<p.second;
	string texto1=sd.str();
	
	if(cualgano){
	t1.actualizar({245, 74, 19},30,0,60,"Felicidades jugador 1!!");
	t3.actualizar({245, 74, 19},300,100,30,"Tu tiempo fue de :"+texto+" segundos");
	  cual=true;
	  tiempo=p.first;
	}else{
		cual=false;
		tiempo=p.second;
	t1.actualizar({245, 74, 19},0,0,65,"FELICIDADES JUGADOR 2");
	t3.actualizar({245, 74, 19},300,100,30,"Con un tiempo fue de :"+texto1+" segundos");
}
	t2.actualizar({245, 74, 19},100,60,35," fuiste el mas veloz esta carrera");
	
	t.loadFromFile("GANADOOOR.jpg");
	s.setTexture(t);
	
	caja.setPosition(470,700);
	caja.setFillColor(Color::White);
	caja.setOutlineColor({245, 74, 19});
	caja.setSize(Vector2f(350,50));
	caja.setOutlineThickness(3);
 
	fuente.loadFromFile("name.ttf");
	
	input.setFont(fuente);
	input.setFillColor({0,0,0});
	input.setPosition(480,700);
	input.setCharacterSize(40);

	
}

void Ganador::update(Game &game){
	input.update();
	
}


void Ganador::draw(RenderWindow &w){
	w.draw(s);
	t1.draw(w);
	t2.draw(w);
	t3.draw(w);
	t4.draw(w);
	t5.draw(w);
	w.draw(caja);	
	w.draw(input);
}



void Ganador::Process(Game &game,Event &event){
	
	input.processEvent(event);
	if(event.type==Event::KeyPressed and event.key.code==Keyboard::Escape){
		game.setEscena(new Menu());
	}
	
	
	if(event.type==Event::KeyPressed and event.key.code==Keyboard::Return){
		
		if( input.getValue() == "" ) return;
		
			ofstream archi("scores.dat",ios::binary|ios::app);
				if(!archi.is_open())return;
				nom x;
				x.tiempo=tiempo;
				strncpy(x.nombre,(input.getValue()).c_str(),22);
				x.nombre[22] = '\0';
				archi.write(reinterpret_cast<char*>(&x),sizeof(x));
				
			
	           archi.close();
		
	  score.cargar();
	  game.setEscena(new Score());
	}
	
}

