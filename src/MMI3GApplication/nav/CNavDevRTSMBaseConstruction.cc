/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV15CNavDevRTSMBase=0x09844e60 _ZN9CHBStringD1Ev=0x08077774 _ZN15CNavDevRTSMBaseD2Ev=0x08d84820 */
#include "CHBString.h"

#pragma interface

class CNavDevRTSMBase;

class CGNavDevEventBroker {
public:
    void removeMachine(CNavDevRTSMBase *machine) __asm__("FUN_08d7b830");
};

class CNavDevRTSMBase {
public:
    virtual ~CNavDevRTSMBase();

private:
    CHBString m_4;
    int m_8;
    CGNavDevEventBroker *m_12;
};

CNavDevRTSMBase::~CNavDevRTSMBase()
{
    m_12->removeMachine(this);
}
