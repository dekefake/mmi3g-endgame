/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CWndSessionData {
public:
    void setTitle(const CHBString &title, int value) __asm__("FUN_08f647b8");
};

class WndSession {
public:
    void setTitle(const CHBString &title) __asm__("FUN_083aa7b4");

private:
    int m_0[5];
    int m_20;
    int m_24[3];
    CWndSessionData *m_36;
    int m_40[4];
    CHBString m_56;
};

void WndSession::setTitle(const CHBString &title)
{
    m_56 = title;
    m_36->setTitle(title, m_20);
}
