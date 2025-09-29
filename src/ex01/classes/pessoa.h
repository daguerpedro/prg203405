/**
 * Crie uma classe Pessoa para representar uma pessoa, com os atributos privados de nome, idade e altura.
 * Crie os métodos públicos necessários para acessar e modificar os atributos desta classe
 * Crie um método para imprimir os dados da pessoa.
 * Implemente um programa de teste que utilize toda a interface da classe criada.
 */
#pragma once
#include <iostream>

class Pessoa
{
public:
    Pessoa() = delete;
    
    inline Pessoa(const std::string& nome, unsigned idade, float altura) 
        : _nome(nome), _idade(idade), _altura(altura) {};

    void imprimir();
    
    void setName(const std::string& nome);
    void setIdade(unsigned idade);
    void setAltura(float altura);
    
    const std::string& getName() const;
    float getAltura() const;
    unsigned getIdade() const;
private:
    std::string _nome;
    unsigned int _idade;
    float _altura;
};
