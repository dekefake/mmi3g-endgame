/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN9CHBStringD1Ev=0x08077774 _ZN11CSWNfsMountD1Ev=0x086edb28 _ZTV11CFinishHook=0x095cf7c0 _ZN11CFinishHookD2Ev=0x086edc5c */
#include "CHBString.h"

#pragma interface

class CFinishHook {
public:
    virtual ~CFinishHook();
};

class CSWNfsMount {
public:
    ~CSWNfsMount();

    CHBString m_0;
    CHBString m_4;
    int m_8[2];
    CHBString m_16;
};

CSWNfsMount::~CSWNfsMount()
{
}

CFinishHook::~CFinishHook()
{
}
