#pragma once
#include <tgmath.h>

class Circulo
{
public:
    Circulo(float r, float x, float y) : _r(r), _x(x), _y(y) { calc(); };

    void setR(float r)
    {
        _r = r;
        calc();
    };

    void setPos(float x, float y)
    {
        _x = x;
        _y = y;
    }

    void crescer(float p)
    {
        printf_s("Crescendo R: %.2f em %0.1f%% -> %.2f\n", _r, p*100, (_r + _r * p));
        _r += p * _r;
        calc();
    }

    void printR()
    {
        printf_s("R: %0.2f\n", _r);
    }

    void printPos()
    {
        printf_s("{%.2f, %.2f}\n", _x, _y);
    }

    void printArea()
    {
        printf_s("A: %.2f\n", _a);
    }

    float dist(const Circulo& outro)
    {
        return sqrtf(pow((_x - outro._x), 2) + (pow((_y - outro._y), 2)));
    }
private:
    float _r;
    float _x;
    float _y;

    float _a;
    float _c;

    void calc()
    {
        _a = M_PI * pow(_r, 2);
        _c = M_2_PI * _r;
    }
};
