/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CHBParaString;

class CHBParaString {
public:
    bool vf24(const CHBString &text) __asm__("FUN_08c57bb0");

    int m_0[3];
    CHBString m_12;
    CHBString m_16;
};

bool CHBParaString::vf24(const CHBString &text)
{
    return m_12.operator==(text) || m_16.operator==(text);
}
