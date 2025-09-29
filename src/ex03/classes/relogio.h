#pragma once
#include <cstdio>

class Relogio
{
public:
    Relogio (unsigned short h, unsigned short m, unsigned short s) : _hora(h), _min(m), _seg(s)
    {

    };

    inline void tick()
    {
       _seg++;
       if(_seg >= 60)
       {
         _seg = 0;
         _min++;

         if(_min >= 60)
         {
            _min = 0;
            _hora++;
            if(_hora >= 24)
            {
                _hora = _seg = _min = 0;
            }
         }
       }
    }

    inline void setHorario(unsigned short h, unsigned short m, unsigned short s)
    {
        if(h > 60 || m > 60 || s > 60)
            printf("Falha ao usar setHorario pois horario passado é invalido.\n");
        else
        {
            _hora = h;
            _min = m;
            _seg = s;
        }
    }

    inline void getHorario(unsigned short *hora, unsigned short *min, unsigned short *seg)
    {
        *hora = _hora;
        *min = _min;
        *seg = _seg;
    }

private:
    unsigned short _hora;
    unsigned short _min;
    unsigned short _seg;
};