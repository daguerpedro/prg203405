#pragma once
#include <random>
#include <time.h>

class SimpleRandom
{
public:
    SimpleRandom();
    ~SimpleRandom();
    static int range(int min, int max)
    {
        std::random_device device;
        std::default_random_engine eng(device());
        std::uniform_int_distribution<int> res(min, max);
        return res(eng);
    }
};