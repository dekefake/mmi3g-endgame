/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CStringList {
public:
    void append(const CHBString &value) __asm__("FUN_08064d54");

    int m_0;
};

class CMediaLauncherConfig {
public:
    void setChangeRule(const CHBString &rule) __asm__("FUN_085dcb54");

private:
    int m_0[2];
    CStringList m_8;
    int m_12[3];
    CHBString m_24;
};

void CMediaLauncherConfig::setChangeRule(const CHBString &rule)
{
    m_24 = rule;
    m_8.append(rule);
}
