#pragma once
class Dice
{
public:
    Dice();
    Dice(unsigned int faces);
    
    int roll();
    int rolls(unsigned int times);
private:
    unsigned int u_faces;
};