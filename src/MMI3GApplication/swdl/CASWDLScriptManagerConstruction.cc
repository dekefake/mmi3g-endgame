/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZTV19CASWDLScriptManager=0x095aef18 _ZN8CSWTimerD1Ev=0x086ed054 _ZN9CHBStringD1Ev=0x08077774 _ZN23CASWDLScriptManagerDataD1Ev=0x08639754 _ZN16CHBTimerListenerD2Ev=0x080857fc _ZN19CASWDLScriptManagerD1Ev=0x08639808 _ZN19CASWDLScriptManagerD0Ev=0x086397ac _ZdlPv=0x0807e414 */
#include "CHBString.h"

#pragma interface

class CHBTimerListener {
public:
    virtual ~CHBTimerListener();

    int m_4[3];
};

class CSWTimer {
public:
    ~CSWTimer();

    int m_0;
};

class CASWDLScriptManagerData {
public:
    ~CASWDLScriptManagerData();

    int m_0;
};

class CASWDLScriptManager : public CHBTimerListener {
public:
    virtual ~CASWDLScriptManager();

private:
    CASWDLScriptManagerData m_16;
    int m_20[6];
    CASWDLScriptManagerData m_44;
    int m_48[9];
    CHBString m_84;
    CSWTimer m_88;
};

CASWDLScriptManager::~CASWDLScriptManager()
{
}
