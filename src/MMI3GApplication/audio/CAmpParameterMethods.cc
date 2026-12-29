/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CAmpParameter {
public:
    const CHBString &text() __asm__("FUN_08c57118");

private:
    int m_0[3];
    CHBString m_text;
};

const CHBString &CAmpParameter::text()
{
    return m_text;
}
