/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
#include "CHBString.h"

class CGSNavState;

class CGSNavState {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    void enterGetFileInfo(int request, const CHBString &name) __asm__("FUN_08db9ac4");

    int m_4[3];
    int m_16;
    CHBString m_20;
};

void CGSNavState::enterGetFileInfo(int request, const CHBString &name)
{
    m_16 = request;
    m_20.operator=(name);
    vf0c();
}
