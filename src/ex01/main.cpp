#include "classes/pessoa.h"

int main(int argc, char* argv[]) 
{
	Pessoa aluno = { "Pedro Henrique Daguer", 21, 1.75 };
	
	aluno.imprimir();

	aluno.setAltura(1.69);
	aluno.setIdade(44);
	aluno.setName("Carlos");

	printf("> %s tem %i anos e %.2fm.\n", aluno.getName().c_str(), aluno.getIdade(), aluno.getAltura());

	return 0;
}