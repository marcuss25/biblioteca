#pragma once

#include "class.h"

void limparTela() {
    std::cout << "\033[2J\033[1;1H" << std::endl;
}