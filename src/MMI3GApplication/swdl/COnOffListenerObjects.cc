/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV14COnOffListener=0x095cc4c4 _ZN18COnOffListenerBaseD2Ev=0x086c78f0 _ZN14COnOffListenerD1Ev=0x086daaf4 _ZN14COnOffListenerD0Ev=0x086dab14 _ZdlPv=0x0807e414 _ZN14COnOffListenerD2Ev=0x086daad4 _ZTV24CSwdlDownloadMonitorBase=0x095cc544 _ZN24CSwdlDownloadMonitorBaseD1Ev=0x086dab70 _ZN24CSwdlDownloadMonitorBaseD0Ev=0x086dab88 _ZN24CSwdlDownloadMonitorBaseD2Ev=0x086dab40 _ZTV23CSwdlStoredTargetObject=0x095cc568 _ZN23CSwdlStoredTargetObjectD1Ev=0x086dad18 _ZN23CSwdlStoredTargetObjectD0Ev=0x086dad30 _ZN23CSwdlStoredTargetObjectD2Ev=0x086dace8 _ZTV24CSwdlStoredTargetObject2=0x095cc588 _ZN24CSwdlStoredTargetObject2D1Ev=0x086dad7c _ZN24CSwdlStoredTargetObject2D0Ev=0x086dad94 _ZN24CSwdlStoredTargetObject2D2Ev=0x086dad4c */

#pragma interface

class COnOffListenerBase {
public:
    virtual ~COnOffListenerBase();
};

class COnOffListener : public COnOffListenerBase {
public:
    virtual ~COnOffListener();
};

class CSwdlDownloadMonitorBase {
public:
    virtual ~CSwdlDownloadMonitorBase();
};

class CSwdlStoredTargetObject {
public:
    virtual ~CSwdlStoredTargetObject();
};

class CSwdlStoredTargetObject2 {
public:
    virtual ~CSwdlStoredTargetObject2();
};

COnOffListener::~COnOffListener()
{
}

CSwdlDownloadMonitorBase::~CSwdlDownloadMonitorBase()
{
}

CSwdlStoredTargetObject::~CSwdlStoredTargetObject()
{
}

CSwdlStoredTargetObject2::~CSwdlStoredTargetObject2()
{
}
