#include "Dice.h"
#include "Random.h"

Dice::Dice()
{
}

Dice::Dice(unsigned int faces)
{
    this->u_faces = faces;
}

int Dice::roll()
{
    int r = SimpleRandom::range(1, this->u_faces);
    return r;
}

int Dice::rolls(unsigned int times)
{
    int res = 0;
    for (int i = 0; i < times; i++)
        res += this->roll();
    return res;
}