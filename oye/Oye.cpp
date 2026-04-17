#include "Hola.h"
#include "Bye.h"

#include <iostream>

int main()
{
    Blah::Hola hola;
    Blah::Bye bye;

    for (unsigned int i = 0; i < 20u; ++i)
    {
        if (i % 10u == 0 && i != 0)
        {
            hola.Reset();
            bye.Reset();
        }

        hola.Print();
        bye.Print();
    }

    return 0;
}
