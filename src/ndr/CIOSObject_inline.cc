#include "CIOSObject.h"

int iosObjectMode(CIOSObject *o) __asm__("_ZN10CIOSObject4modeEv");
int iosObjectReconstruct(CIOSObject *o, const CValue &v) __asm__("_ZN10CIOSObject11reconstructERK6CValue");

int iosObjectMode(CIOSObject *o)
{
    return o->mMode;
}

int iosObjectReconstruct(CIOSObject *o, const CValue &v)
{
    return 1;
}
