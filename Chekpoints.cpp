#include "Chekpoints.h"
#include <SFML/Graphics/RectangleShape.hpp>

Chekpoints::Chekpoints(bool cualpista) {

    if(cualpista){
		
	
	s_meta.setPosition(500,880);
	s_meta.rotate(-90);
	s_meta.setScale(0.4,0.4);

	cheks={
			FloatRect(120,430,130,27),
			FloatRect(537,560,27,120),
			FloatRect(910,310,130,25),
			FloatRect(915,670,120,25),
	};
	meta={550,740,30,150};
 }
	s_meta.setPosition(500,880);
	s_meta.rotate(-90);
	s_meta.setScale(0.4,0.4);
	
	cheks={
		FloatRect(120,430,130,27),
	};
	
	
}

void Chekpoints::draw(RenderWindow &w,vector<FloatRect>cheks){
	
	
	
	for(size_t i=0;i<cheks.size();i++) { 
		RectangleShape c;
		c.setPosition(cheks[i].left,cheks[i].top);
		c.setSize({cheks[i].width,cheks[i].height});
		c.setFillColor(Color::Blue);
		w.draw(c);
	}
	
	
}

vector<FloatRect>Chekpoints::getchek(){
	return cheks;
}


FloatRect Chekpoints::getmeta(){
	return meta;
}














