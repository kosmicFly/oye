#include "Bye.h"

#include <iostream>

namespace Blah
{
    Bye::Bye()
        : counter(0)
    {
        std::cout << "Bye starting counter is: " << counter << std::endl;
    }

    Bye::~Bye()
    { }

    void Bye::Print()
    {
        std::cout << "Bye " << counter << std::endl;
        ++counter;
    }

    void Bye::Reset()
    {
        counter = 0;
    }
}