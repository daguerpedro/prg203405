#include "ar.h"

#include <cstdio>
int main(int argc, char *argv[])
{
	Ar a;
	Ar b;

	a.setPotencia(10);
	a.setTemperaturaExterna(31);

	b.setPotencia(5);
	b.setTemperaturaExterna(21);

	printf_s("Para o ar de %iW em %.1f°C a temperatura resulta em %.1f°c\n", a.getW(), a.getTemperaturaExterna(), a.getTemperaturaAmbiente());
	printf_s("Para o ar de %iW em %.1f°C a temperatura resulta em %.1f°c\n", b.getW(), b.getTemperaturaExterna(), b.getTemperaturaAmbiente());
	
}