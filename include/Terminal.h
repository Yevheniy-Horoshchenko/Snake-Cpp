#pragma once

#include <termios.h>

class Terminal {
    private: 
        struct termios oldTerminal;

    public:
        void setup();
        void restore();
        char getKey();
};
