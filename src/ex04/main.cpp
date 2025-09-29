#include "circulo.h"

int main(int argc, char *argv[])
{
	Circulo a(3, 0, 0);
	Circulo b(5, 2, 2);
	
	a.printR();
	a.printArea();
	a.printPos();
	a.crescer(.25);
	a.setPos(1,1);
	printf_s("DIST A E B: %.2f.\n", a.dist(b));
}