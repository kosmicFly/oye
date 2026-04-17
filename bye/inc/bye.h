#pragma once

namespace Blah
{
    class Bye
    {
    public:
        Bye();
        ~Bye();

        void Print();
        void Reset();

    private:
        unsigned int counter{ 0 };
    };
}
