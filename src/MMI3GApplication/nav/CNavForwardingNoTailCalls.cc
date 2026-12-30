/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb -Isrc/MMI3GApplication/most */

#include "CHBParaTag.h"

class CNavDatabaseActivationFunction;

class CNavDatabaseActivationFunction {
public:
    int currentValue() __asm__("FUN_08e18e44");

    int m_0[95];
    CHBParaTag m_380;
};

int CNavDatabaseActivationFunction::currentValue()
{
    return m_380.currentValue();
}
