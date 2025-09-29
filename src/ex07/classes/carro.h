#pragma once
#include <cstdio>

class Motor
{
public:
    Motor(float consumo)
    {
        c = consumo;
    }

    float getConsumo()
    {
        return c;
    }

private:
    float c;
};

class Tanque
{
public:
    Tanque(float maxLitros)
    {
        this->maxLitros = maxLitros;
        this->_litros = 0;
    };

    float capacidade()
    {
        return this->maxLitros;
    }

    float getLitros()
    {
        return _litros;
    }

    void consumir(float litros)
    {
        this->_litros -= litros;
    }

    void abastecer(float litros)
    {
        this->_litros += litros;
    }

private:
    float maxLitros;
    float _litros;
};

struct Viagem
{
    float kmRodados;
    float litrosConsumidos;
};

class Carro
{
public:
    Carro() = delete;
    Carro(const Motor& m, const Tanque& t)
    {
        motor = m;
        tanque = t;
        viagem = Viagem{0, 0};
    }

    void abastecer(float litros)
    {
        if (litros <= tanque.capacidade())
        {
            printf("Abastecendo %.1fl.\n", litros);
            tanque.abastecer(litros);
        }
        else
            printf_s("Cancela que vai transbordar! Só cabe %.1fl\n", tanque.capacidade());
    }

    void rodar(float km)
    {
        if (tanque.getLitros() < km * motor.getConsumo())
        {
            printf_s("Não vai a lugar nenhum! Você tem: %.1fl e precisa de %.1fl.\n", this->tanque.getLitros(), this->motor.getConsumo() * km);
            return;
        }

        tanque.consumir(km * motor.getConsumo());
        viagem.kmRodados += km;
        viagem.litrosConsumidos += km * motor.getConsumo();
        printf_s("VRUM DE %.1fKM!\n", km);
    }

    void resetarViagem()
    {
        viagem.kmRodados = 0;
        viagem.litrosConsumidos = 0;
    }

    Viagem odometro()
    {
        return viagem;
    }

    Tanque getTanque() const
    {
        return this->tanque;
    }

    Motor getMotor() const
    {
        return this->motor;
    }
private:
    Motor motor = NULL;
    Tanque tanque = NULL;
    Viagem viagem;
};
