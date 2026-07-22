#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;
struct nom{
	char nombre[20];
	float tiempo;
};

int main(int argc, char *argv[]) {
	ifstream archi("scores.dat",ios::binary);
	
	nom x;
	string s="santiago piemontesi";
	char piemon[20];
	strcpy(piemon,s.c_str());
	x.nombre=s.c_str();
	x.tiempo=20.3;
	
	
	
	return 0;
}

