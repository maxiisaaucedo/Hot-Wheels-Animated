#include "Pistabase.h"
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/CircleShape.hpp>

Pistabase::Pistabase() {
	m_meta.loadFromFile("meta.png");
	s_meta.setTexture(m_meta);

}



vector<FloatRect> Pistabase::getRect(){return rectas;}
vector<FloatRect> Pistabase::getchek(){return cheks;}
FloatRect Pistabase::getmeta(){return meta;}
vector<curva> Pistabase::getcurva(){return curvas;}
 

void Pistabase::draw(RenderWindow &w){
	for(size_t i=0;i<cheks.size();i++) { 
		RectangleShape c;
		c.setPosition(cheks[i].left,cheks[i].top);
		c.setSize({cheks[i].width,cheks[i].height});
		c.setFillColor(Color::Blue);
		w.draw(c);
		}
		
	
}



void Pistabase::dibujarectangulos(vector<FloatRect>f,RenderWindow &w){

		for(size_t i=0;i<f.size();i++) { 
			
			
			RectangleShape debug;
			debug.setPosition(f[i].left, f[i].top);
			debug.setSize({f[i].width, f[i].height});
			debug.setFillColor(Color::Transparent);
			debug.setOutlineColor(Color::Yellow);
			debug.setOutlineThickness(2);
			w.draw(debug);
		}
}
		
void dibujarcirc(vector<curva>c,RenderWindow &w){
	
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
	

