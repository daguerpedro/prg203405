#include "elevador.h"

void Elevador::sobe()
{
    if (this->getAndar() < this->getAndares())
        this->u_andar++;
};

void Elevador::desce()
{
    if (this->getAndar() > 0)
        this->u_andar--;
};

void Elevador::entra()
{
    if (this->getPessoas() < this->getCapacidade())
        this->u_pessoas++;
};

void Elevador::sai()
{
    if (this->getPessoas() > 0)
        this->u_pessoas--;
};

unsigned Elevador::getAndares() const
{
    return this->u_andares;
};

unsigned Elevador::getAndar() const
{
    return this->u_andar;
};

unsigned Elevador::getCapacidade() const
{
    return this->u_capacidade;
};

unsigned Elevador::getPessoas() const
{
    return this->u_pessoas;
};
