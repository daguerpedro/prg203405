#include "pessoa.h"
#include <cstdio>

void Pessoa::imprimir()
{
    printf_s("> %s tem %i anos e %.2fm.\n", this->_nome.c_str(), this->_idade, this->_altura);
}

void Pessoa::setName(const std::string &nome)
{
    this->_nome = nome;
}

void Pessoa::setIdade(unsigned idade)
{
    this->_idade = idade;
}

void Pessoa::setAltura(float altura)
{
    this->_altura = altura;
}

const std::string &Pessoa::getName() const
{
    return this->_nome;
}

float Pessoa::getAltura() const
{
    return this->_altura;
}

unsigned Pessoa::getIdade() const
{
    return this->_idade;
}