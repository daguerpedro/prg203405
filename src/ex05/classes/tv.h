#pragma once

class TV
{
public:
    TV() : _v(0), _c(0) {}

    void maisVol()
    {
        if (_v < 100)
            _v++;
    }

    void menosVol()
    {
        if (_v > 0)
            _v--;
    }

    unsigned short getVol()
    {
        return _v;
    }

    void proxCan()
    {
        if (_c < 75)        
            _c++;        
    }

    void voltarCan()
    {
        if (_c > 0)        
            _c--;
        
    }

    void setCan(unsigned short c)
    {
        _c = (c >= 0 && c <= 75) ? c : _c;
    }

    unsigned short getCan() 
    {
        return _c;
    }

private:
    unsigned short _v;
    unsigned short _c;
};
