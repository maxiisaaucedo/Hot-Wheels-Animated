#include "Score.h"
#include <fstream>
#include <SFML/Window/Event.hpp>
#include "Game.h"
#include "Menu.h"
#include <cstring>
#include <sstream>
#include <iomanip>
#include <string>
using namespace std;
using namespace sf;

Score::Score():nombre("opciones.ttf"),pts("menufont.otf"),titulo("posiblemenu.otf"),titulo2("posiblemenu.otf"),indice("indices.otf") {
	t.loadFromFile("highscore.jpg");
	s.setTexture(t);
	cargar();
}

bool operator<(nom a,nom b){
	return a.tiempo<b.tiempo;
}
void Score::sortvector(){
	sort(v.begin(),v.end());
	
}


void Score::draw(RenderWindow &w){
	w.draw(s);
	titulo.draw(w);
	titulo2.draw(w);

	
	sortvector();
	
	for(size_t i=0;i<v.size();i++) { 
		string alias(v[i].nombre);
	  nombre.actualizar(Color::White,50,350+60*i,20,alias);	
	 
	  
	   ostringstream oss;
	  oss << fixed << setprecision(1) << v[i].tiempo;
	  pts.actualizar(Color::White,500,350+60*i,20,oss.str()+"  segundos");
	  nombre.draw(w);
	  pts.draw(w);
	  
	  indice.actualizar(Color::White,5,350+60*i,27,to_string(i+1));
	  indice.draw(w);
	  
	}
	
	
}

void Score::update(Game &game){
	titulo.actualizar(Color::White,0,0,40,"Los mejores     corredores");
	titulo2.actualizar(Color::White,200,50,30,"que pisaron esta pista");
}



void Score::Process(Game &game,Event &event){
	
	if(event.type==Event::KeyPressed && event.key.code==Keyboard::Escape){
		game.setEscena(new Menu());
	}
	
}

void Score::cargar(){
	v.clear();
	ifstream archi("scores.dat",ios::binary);
	if(archi.is_open()){
		int i=0;
		nom x;
		while(archi.read(reinterpret_cast<char*>(&x),sizeof(x))&& i<10){
			v.push_back(x);
			i++;
		}
		
	}
	archi.close();
}




