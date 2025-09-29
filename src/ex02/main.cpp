#include "classes/elevador.h"

#include <iostream>
#include <cstdio>
#include <string>
#include <format>

void info(const Elevador &ref)
{
	std::string pessoas = ref.getPessoas() == 0 ? 
		"está vazio" : 
		std::format("tem {:d} pessoas (máx: {:d})", ref.getPessoas(), ref.getCapacidade());
	
	std::string andar = ref.getAndar() == 0 ? 
		"está no térreo" : 
		std::format("está no {:d}° de {:d}° andares", ref.getAndar(), ref.getAndares());

	printf_s("> ELEVADOR:\n\t- %s\n\t- %s\n", pessoas.c_str(), andar.c_str());
}

int main(int argc, char *argv[])
{
	Elevador elevador(4, 3);

	for (int i = 0; i <= elevador.getCapacidade(); i++)
	{
		elevador.entra();
		elevador.sobe();
		info(elevador);
	}

	for (int i = 0; i <= elevador.getAndares(); i++)
	{
		elevador.sai();
		elevador.desce();
		info(elevador);
	}
	return 0;
}