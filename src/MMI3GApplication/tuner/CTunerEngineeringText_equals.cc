/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

int isDifferent(const CHBString &left, const CHBString &right) __asm__("FUN_0813706c");

class CTunerEngineeringText {
public:
    int operator==(const CTunerEngineeringText &other) const __asm__("FUN_08f6c5a8");

private:
    int m_0;
    int m_4;
    char m_8;
    char m_9;
    char m_10;
    CHBString m_12;
    CHBString m_16;
    CHBString m_20;
    CHBString m_24;
};

int CTunerEngineeringText::operator==(const CTunerEngineeringText &other) const
{
    int isEqual = 1;
    if (this != &other) {
        if (m_0 != other.m_0 || m_4 != other.m_4 || m_8 != other.m_8 || m_9 != other.m_9 || m_10 != other.m_10 || isDifferent(m_12, other.m_12)
            || isDifferent(m_16, other.m_16) || isDifferent(m_20, other.m_20) || isDifferent(m_24, other.m_24))
            isEqual = 0;
    }
    return isEqual;
}
