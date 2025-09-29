#include "carro.h"

#include <cstdio>
int main(int argc, char *argv[])
{
	Motor v6(7);
	Tanque tanque(55);

	Carro opala(v6, tanque);
	opala.rodar(7);

	opala.abastecer(42);
	opala.rodar(6);
	printf_s("[!] Opala V6 já rodou %.2fkm e bebeu %.2fl.\n", opala.odometro().kmRodados, opala.odometro().litrosConsumidos);

	opala.rodar(1.5);
	opala.abastecer(100);
	opala.abastecer(55);
	opala.rodar(5.5);
	
	printf_s("[!] Opala V6 já rodou %.2fkm e bebeu %.2fl.\n", opala.odometro().kmRodados, opala.odometro().litrosConsumidos);
	opala.resetarViagem();

	opala.abastecer(55);
	opala.rodar(opala.getTanque().getLitros() / opala.getMotor().getConsumo());

	printf_s("[!] Opala V6 já rodou %.2fkm e bebeu %.2fl.\n", opala.odometro().kmRodados, opala.odometro().litrosConsumidos);
	printf_s("Opala tem ainda: %.1fl\n", opala.getTanque().getLitros());
}