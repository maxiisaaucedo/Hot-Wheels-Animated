#include "Player.h"
#include <SFML/Window/Keyboard.hpp>
#include <cmath>
#include <SFML/Graphics/Rect.hpp>
#include <vector>
#include <iostream>
#include "Pista.h"
using namespace std;
using namespace sf;

float calculardistancia(Vector2f a,Vector2f b){
	float dx=abs(a.x-b.x);
	float dy=abs(a.y-b.y);
	return sqrt(dx*dx+dy*dy);
}


	
Player::Player(bool es,int puntos):Objeto(es?"auto1.png":"auto2.png") {
	s.setScale(0.2,0.2);
	FloatRect bounds = s.getLocalBounds();
	
	s.setOrigin(bounds.width / 2.f, bounds.height / 2.f);
	
	if(es){
		s.setPosition(600,800);
		m_up=Keyboard::Key::W;
		m_down=Keyboard::Key::S;
		m_right=Keyboard::Key::D;
		m_left=Keyboard::Key::A;
	}else{
		s.setPosition(600,850);
		m_up=Keyboard::Key::Up;
		m_down=Keyboard::Key::Down;
		m_right=Keyboard::Key::Right;
		m_left=Keyboard::Key::Left;
	}
	
	chekscruzados.resize(puntos,false);
	acelera=false;
	
  	santi.loadFromFile("acelera.wav");
	piemon.setBuffer(santi);
	piemon.setLoop(true);
}

void Player::detectarcolision(Player &p2){
	FloatRect r1=s.getGlobalBounds();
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
				s.move(-solapacionX/2,0);
				p2.move(solapacionX/2,0);
			}else{
				s.move(solapacionX/2,0);
				p2.move(-solapacionX/2,0);
			}
			
		}else{
			
			if(c1.y<c2.y){
				s.move(0,-solapacionY/2);
				p2.move(0,solapacionY/2);
			}else{
				s.move(0,solapacionY/2);
				p2.move(0,-solapacionY/2);
			}
			
		}
		
	}
	
	
}


void Player::Update(){
	
		
	if(Keyboard::isKeyPressed(m_up)){
	 if(!acelera){
	  acelera=true;
	  piemon.play();

	 }
		float angulo=s.getRotation()*M_PI /180;
		s.move(speed *sin(angulo),-speed *cos(angulo));
	}else{
		acelera=false;
		piemon.stop();
	}
	if(Keyboard::isKeyPressed(m_down)){
		float angulo=s.getRotation()*M_PI /180;
		s.move(-speed *sin(angulo),speed *cos(angulo));
	}
	if(Keyboard::isKeyPressed(m_right)){
		s.rotate(2);
	}
	if(Keyboard::isKeyPressed(m_left)){
		s.rotate(-2);
	}
	
	
	
}


void Player::Toquepasto(const vector<FloatRect>&rectas,const vector<curva>&curva){
	bool estaenlapista=false;
	bool estaencurva=false;
	FloatRect r1=s.getGlobalBounds();
	for(size_t i=0;i<rectas.size();i++) { 
		FloatRect r2=rectas[i];
		if(r1.intersects(r2)) estaenlapista=true;
	}
	
	
	Vector2f car=s.getPosition();
	for(size_t i=0;i<curva.size();i++) { 
		Vector2f circulo=curva[i].centro;
		float distancia=calculardistancia(car,circulo);
		
		if(distancia<=curva[i].radio)estaencurva=true;
		
	}
	
	if(estaenlapista || estaencurva)speed=5;
	else speed=0.5;
	
}

FloatRect Player::getBound(){
	return s.getGlobalBounds();
}

float Player::getspeed(){
	return speed;
}

void Player::move(float x,float y){
	s.move(x,y);
}

bool Player::dio_vuelta(vector<FloatRect>cheks,FloatRect meta){
	FloatRect x=s.getGlobalBounds();
	
	//marcamos si paso por 1
	for(size_t i=0;i<cheks.size();i++) { 
		if(x.intersects(cheks[i]) && !chekscruzados[i]){
			chekscruzados[i]=true;
		}
	}
	
	//contamos cuantos cheks paso
	int contador=0;
	for(size_t i=0;i<chekscruzados.size();i++) { 
		if(chekscruzados[i])contador++;
	}
	//aca nos fijamos si dio una vuelta
	if(contador==cheks.size() && x.intersects(meta)){
		for(size_t i=0;i<chekscruzados.size();i++) { 
			chekscruzados[i]=false;
		}
		return true;
	}
	return false;
}

void Player::stopsound(){
	piemon.stop();
}



void Player::setearpos(int x,int y,int rotacion){
	s.setPosition(x,y);
	s.setRotation(rotacion);
	
}
