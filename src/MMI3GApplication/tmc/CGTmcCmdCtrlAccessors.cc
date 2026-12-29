/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CStringList {
public:
    void append(const CHBString &value) __asm__("FUN_08064d54");

    int m_0;
};

class ITmcDataActionHandler {
public:
    void post(int event) __asm__("FUN_080e56e4");

    int m_0;
};

class CGTmcCmdCtrl {
public:
    void vf9c(const CHBString &value) __asm__("FUN_080e4e1c");

private:
    int m_0[55];
    ITmcDataActionHandler m_220;
    int m_224[9];
    CStringList m_260;
};

void CGTmcCmdCtrl::vf9c(const CHBString &value)
{
    m_260.append(value);
    m_220.post(3);
}
