#include "Hola.h"

#include <iostream>

int main()
{
    Blah::Hola oye;

    for (unsigned int i = 0; i < 20u; ++i)
    {
        oye.Print();
        if (i % 5u == 0 && i != 0)
        {
            oye.Reset();
        }
    }

    return 0;
}
