#include "InputText.h"
#include <SFML/Window/Event.hpp>

InputText::InputText():t1("Ganadorfont.ttf") {
	caja.setPosition(470,700);
	caja.setFillColor(Color::White);
	caja.setOutlineColor({245, 74, 19});
	caja.setSize(Vector2f(300,50));
	caja.setOutlineThickness(3);
}

void InputText::Evento_escribir(Event &event){
	
	if(estaescribiendo &&  event.type==Event::TextEntered){
		
		if(event.text.unicode==8){ //si quiere borrar
			if(!nombre.empty()){
				nombre.pop_back();
			}
		}else if(event.text.unicode==13){
			estaescribiendo=false;
		}else if(event.text.unicode<128){
			nombre+=event.text.unicode;
			
		}
			
			
		t1.actualizar(Color::Black,470,700,20,nombre);
	
	}
	
	
}


void InputText::draw(RenderWindow &w){
	w.draw(caja);
	t1.draw(w);
	
}
