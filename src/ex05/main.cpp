#include "tv.h"

#include <cstdio>
int main(int argc, char *argv[])
{
	TV tv;
	for (int i = 0; i <= 100; i++)
		tv.maisVol();

	printf_s("V: %i\n", tv.getVol());

	for (int i = 0; i <= 75; i++)
		tv.proxCan();

	printf_s("C: %i\n", tv.getCan());

	for (int i = 0; i <= 100; i++)
		tv.menosVol();

	printf_s("V: %i\n", tv.getVol());

	for (int i = 0; i <= 75; i++)
		tv.voltarCan();

	printf_s("C: %i\n", tv.getCan());

	tv.setCan(66);
	printf_s("C: %i\n", tv.getCan());
}