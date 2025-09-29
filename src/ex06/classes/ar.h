#pragma once

class Ar
{
public:
    void setPotencia(int w)
    {
        if(w >=0 && w <= 10);
            _w = w;
    }

    void setTemperaturaExterna(float t)
    {
        _t = t;
    }

    float getTemperaturaAmbiente()
    {
        return _t - _w*1.8f;
    } 

    int getW()
    {
        return _w;
    }

    float getTemperaturaExterna()
    {
        return _t;
    }

private:
    float _t;
    int _w;
};
