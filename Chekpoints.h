#ifndef CHEKPOINTS_H
#define CHEKPOINTS_H
#include <vector>
#include <SFML/Graphics/Rect.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/Graphics/Sprite.hpp>
using namespace std;
using namespace sf;

class Chekpoints {
public:
	Chekpoints(bool cualpista);
	vector<FloatRect> getchek();
	void draw(RenderWindow &w,vector<FloatRect>cheks);
	FloatRect getmeta();
protected:
	vector<FloatRect>cheks;
	int cantcheks;
	FloatRect meta;
	Texture m_meta;
	Sprite s_meta;
};

#endif

