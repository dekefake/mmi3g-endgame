/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-optimize-sibling-calls -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN12CSWTimerBaseC2Ev=0x086ed1ac _ZN8CSWTimerC1EiRK9CHBString=0x086ed008 _ZN9CHBStringC1ERKS_=0x08078b38 _ZTV8CSWTimer=0x095cf348 */
#include "CHBString.h"

#pragma interface

class CSWTimer;
class CSWTimerBase;

class CSWTimerBase {
public:
    CSWTimerBase();
    virtual ~CSWTimerBase();

    int m_4;
};

class CSWTimer : public CSWTimerBase {
public:
    CSWTimer(int type, const CHBString &name);
    virtual ~CSWTimer();

    int m_8;
    CHBString m_12;
};

int createTimer(int, const CHBString &) __asm__("FUN_086ef220");

CSWTimer::CSWTimer(int type, const CHBString &name)
    : m_8(createTimer(type, name)), m_12(name)
{
}
