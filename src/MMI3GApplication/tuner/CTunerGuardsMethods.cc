/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CTVProgram;
class CTVProgramId;

class CTVProgramId {
public:
    CTVProgramId &operator=(const CTVProgramId &other)
    {
        if (&other != this) {
            m_0 = other.m_0;
            m_1 = other.m_1;
        }
        return *this;
    }

    signed char m_0;
    signed char m_1;
};

class CTVProgram {
public:
    CTVProgram &operator=(const CTVProgram &other) __asm__("FUN_0907c5a4");

    CHBString m_name;
    CTVProgramId m_4;
    CTVProgramId m_6;
};

CTVProgram &CTVProgram::operator=(const CTVProgram &other)
{
    if (&other != this) {
        m_name = other.m_name;
        m_4 = other.m_4;
        m_6 = other.m_6;
    }
    return *this;
}
