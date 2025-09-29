#include "classes/relogio.h"

int main(int argc, char *argv[])
{
	Relogio relogio(13, 20, 59);

	unsigned short h;
	unsigned short m;
	unsigned short s;

	relogio.getHorario(&h, &m, &s);
	printf_s("%02i:%02i:%02i\n", h, m, s);

	relogio.tick();
	relogio.getHorario(&h, &m, &s);
	printf_s("%02i:%02i:%02i\n", h, m, s);

	relogio.setHorario(0, 0, 0);
	relogio.tick();
	relogio.getHorario(&h, &m, &s);
	printf_s("%02i:%02i:%02i\n", h, m, s);
	return 0;
}