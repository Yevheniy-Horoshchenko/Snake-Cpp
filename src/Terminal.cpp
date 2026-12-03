#include "Terminal.h"
#include <unistd.h>
#include <fcntl.h>

void Terminal::setup() {
    struct termios newTerminal;

    tcgetattr(STDIN_FILENO, &oldTerminal);

    newTerminal = oldTerminal;
    newTerminal.c_lflag &= ~(ICANON | ECHO);

    tcsetattr(STDIN_FILENO, TCSANOW, &newTerminal);

    fcntl(STDIN_FILENO, F_SETFL, O_NONBLOCK);
}

void Terminal::restore() {
    tcsetattr(STDIN_FILENO, TCSANOW, &oldTerminal);
}

char Terminal::getKey() {
    char key;

    if (read(STDIN_FILENO, &key, 1) == 1) {
        return key;
    }

    return '\0';
}