#pragma once
#include "Dice.h"
#include <cstddef>

class Game
{
public:
    Game();

    void play();
private:
    Dice dice;
};