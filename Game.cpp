#include "Game.h"
#include <SFML/Window/Event.hpp>
#include "Escena.h"
#include <SFML/Window/VideoMode.hpp>
#include "MENU.h"
#include <vector>
#include "Ganador.h"
using namespace std;



Game::Game():w(VideoMode(1204,1044),"HotWellsAnimated"){
	w.setFramerateLimit(60);
	m_escena=new Menu();
}
void Game::Process(){
	
		Event e;
		while(w.pollEvent(e)) {
			if(e.type == Event::Closed){
				w.close();	
		}else{
				m_escena->Process(*this,e);
			}

	
}
}
void Game::Run(){
	while(w.isOpen()){
		
	Process();
	Update();
	Draw();
	if(m_sig_escena){
		delete m_escena;
		m_escena=m_sig_escena;
		m_sig_escena=nullptr;
	}
	
}
}

void Game::Draw(){
	w.clear(Color(0,0,0,0));
	m_escena->draw(w);
	w.display();
}
void Game::Update(){
	m_escena->update(*this);
}

void Game::setEscena(Escena *next_escena){
	m_sig_escena=next_escena;
	
}

void Game::exit(){
	w.close();
}

