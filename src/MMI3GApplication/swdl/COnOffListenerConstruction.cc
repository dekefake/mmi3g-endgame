/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14COnOffListener=0x095cc4c4 _ZN18COnOffListenerBaseC2Ev=0x086c78d8 _ZN14COnOffListenerC2Ev=0x086daab0 _ZTV24CSwdlDownloadMonitorBase=0x095cc544 _ZN24CSwdlDownloadMonitorBaseD2Ev=0x086dab58 */

#pragma interface

class COnOffListenerBase {
public:
    COnOffListenerBase();
    virtual ~COnOffListenerBase();
};

class COnOffListener : public COnOffListenerBase {
public:
    COnOffListener();
    virtual ~COnOffListener();
};

class CSwdlDownloadMonitorBase {
public:
    virtual ~CSwdlDownloadMonitorBase();
};

COnOffListener::COnOffListener()
{
}

CSwdlDownloadMonitorBase::~CSwdlDownloadMonitorBase()
{
}
