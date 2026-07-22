#include "Carrera.h"
#include "Player.h"
#include <SFML/Graphics/RenderWindow.hpp>
#include <cmath>
#include <iostream>
#include "Game.h"
#include <SFML/Window/Keyboard.hpp>
#include "Menu.h"
#include "Ganador.h"
#include <SFML/Window/Event.hpp>
#include "Pistabase.h"
#include "Pista2.h"
#include "Pista.h"
using namespace std;
using namespace sf;

Carrera::Carrera(bool cualpista):p1(true,4),p2(false,4),t1("arcade.otf"),t2("arcade.otf"){
	c1.restart();
	c2.restart();
	cont.iniciarconteo();
	if(cualpista){
		p=new Pista2();	
		p1.setearpos(930,630,0); //blanco
		p2.setearpos(990,630,0);//negro
	}else{
		p=new Pista1();
		p1.setearpos(600,800,-90);
		p2.setearpos(600,850,-90);
	}
	
	p->cargar();
}

void Carrera::draw(RenderWindow &w){
	p->draw(w);
	p->dibujarcheks(w,p->getchek());
	t1.draw(w);
	t2.draw(w);
	cont.draw(w);
	p1.draw(w);
	p2.draw(w);
}
void Carrera::update(Game &game){
	
	if(Keyboard::isKeyPressed(Keyboard::Escape)){
		game.setEscena(new Menu());
	}
	
	detectarcolision(p1,p2);
	cont.update();
	
	if(!cont.sigueconteo()){
	  p1.Update();
	  p2.Update();	
	
	
	p1.Toquepasto(p->getRect(),p->getcurva());
	p2.Toquepasto(p->getRect(),p->getcurva());
	t1.actualizar({0,0,255},0,-5,35,"Vueltas Player 1:"+to_string(vueltap1));
	t2.actualizar({0,0,255},0,20,35,"Vueltas Player 2:"+to_string(vueltap2));
	
	   if(p1.dio_vuelta(p->getchek(),p->getmeta())){
		    if(vueltap1<5){
				vueltap1++;
			}
		    if(vueltap1==5){
				resultados.first=c1.getElapsedTime().asSeconds();
				resultados.second=c2.getElapsedTime().asSeconds();
				cualgano=true;
				p1.stopsound();
				game.setEscena(new Ganador(resultados,cualgano));
			}
	   }
	   if(p2.dio_vuelta(p->getchek(),p->getmeta())){
		    if(vueltap2<5){
				vueltap2++;
			}
		    if(vueltap2==5){
				resultados.second=c2.getElapsedTime().asSeconds();
				resultados.first=c1.getElapsedTime().asSeconds();
				cualgano=false;
				p2.stopsound();
				game.setEscena(new Ganador(resultados,cualgano));
			}
	   }
  }
}

void Carrera::detectarcolision(Player &p1,Player &p2){
   FloatRect r1=p1.getBound();
   FloatRect r2=p2.getBound();
   
   Vector2f c1={r1.left+r1.width/2,r1.top+r1.height/2};
   Vector2f c2={r2.left+r2.width/2,r2.top+r2.height/2};
   
   float distanciaX=fabs(c1.x-c2.x);
   float distanciaY=fabs(c1.y-c2.y);
   
   float solapacionX=r1.width/2+r2.width/2 -distanciaX; //sumo anchos de cada auto y resto su distancia, si es >0 se solapan
   float solapacionY=r1.height/2+r2.height/2 -distanciaY;
     
   
    if(solapacionX>0 && solapacionY>0){
		
		if(solapacionX<solapacionY){
			
			if(c1.x<c2.x){
				p1.move(-solapacionX/2,0);
				p2.move(solapacionX/2,0);
			}else{
				p1.move(solapacionX/2,0);
				p2.move(-solapacionX/2,0);
			}
			
		}else{
			
			if(c1.y<c2.y){
			 p1.move(0,-solapacionY/2);
			 p2.move(0,solapacionY/2);
			}else{
				p1.move(0,solapacionY/2);
				p2.move(0,-solapacionY/2);
			}
			
		}
		
	}
}	

void Carrera::Process(Game &game,Event &event){
	
}




