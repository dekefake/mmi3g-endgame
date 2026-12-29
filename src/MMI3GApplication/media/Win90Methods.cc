/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringaSERKS_=0x080641d0 */
#include "CHBString.h"

class CWin90Data {
public:
    void setLoc(const CHBString &value1, int value2) __asm__("FUN_08f64728");
    void setUrl(const CHBString &value1, int value2) __asm__("FUN_08f64808");
};

class Win90 {
public:
    void setUrl(const CHBString &value) __asm__("FUN_083aa7e4");
    void setLoc(const CHBString &value) __asm__("FUN_083aad24");

private:
    int m_0[5];
    int m_20;
    int m_24[3];
    CWin90Data *m_36;
    int m_40[7];
    CHBString m_68;
};

void Win90::setUrl(const CHBString &value)
{
    m_68 = value;
    m_36->setUrl(value, m_20);
}

void Win90::setLoc(const CHBString &value)
{
    m_36->setLoc(value, m_20);
}
