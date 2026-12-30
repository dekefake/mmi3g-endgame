#ifndef CHBPARAMETERPOINTERLIST_H
#define CHBPARAMETERPOINTERLIST_H

#pragma interface
#include "../CHBLogFuncBase.h"

class CHBParameterPointerList {
public:
    CHBParameter *&operator[](int index) __asm__("FUN_0805f3e4");

private:
    int m_0[4];
};

#endif
