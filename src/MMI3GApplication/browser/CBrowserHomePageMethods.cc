/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CBrowserHomePage {
public:
    void setAgent(const CHBString &agent) __asm__("FUN_083acd7c");

private:
    int m_0;
    int m_4;
    int m_8;
    CHBString m_12;
};

void CBrowserHomePage::setAgent(const CHBString &agent)
{
    m_12 = agent;
    m_4 = 1;
}
