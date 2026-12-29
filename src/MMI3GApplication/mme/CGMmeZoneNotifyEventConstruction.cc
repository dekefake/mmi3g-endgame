/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV19CGMmeZoneController=0x095055bc _ZN19CGMmeZoneControllerC2EPvi=0x083ff854 _ZN19CGMmeZoneControllerD2Ev=0x083ff870 _ZTV20CGMmeZoneNotifyEvent=0x09505634 _ZN20CGMmeZoneNotifyEventC1ERK13CMmePlayState=0x083ffbe0 _ZN20CGMmeZoneNotifyEventC1ERK8CMmeTime=0x083ffc28 _ZN20CGMmeZoneNotifyEventC1ERK8CMmeUOps=0x083ffce8 _ZN20CGMmeZoneNotifyEventC1ERK15CMmePlayWarning=0x083ffda4 _ZN20CGMmeZoneNotifyEventD1Ev=0x083ffdf0 */

#pragma interface

class CMmePlayState;
class CMmePlayWarning;
class CMmeTime;
class CMmeUOps;

class CGMmeZoneController {
public:
    CGMmeZoneController(void *value1, int value2);
    virtual ~CGMmeZoneController();

    void *m_4;
    int m_8;
};

class SMmeZoneNotifyEventValue8 {
public:
    int m_0;
    int m_4;
};

class CGMmeZoneNotifyEvent {
public:
    CGMmeZoneNotifyEvent(const CMmePlayState &mmePlayState);
    CGMmeZoneNotifyEvent(const CMmePlayWarning &mmePlayWarning);
    CGMmeZoneNotifyEvent(const CMmeTime &mmeTime);
    CGMmeZoneNotifyEvent(const CMmeUOps &mmeUOps);
    virtual ~CGMmeZoneNotifyEvent();

    int m_4;
    SMmeZoneNotifyEventValue8 m_8;
};

class CMmePlayState {
public:
    SMmeZoneNotifyEventValue8 m_0;
};

class CMmePlayWarning {
public:
    SMmeZoneNotifyEventValue8 m_0;
};

class CMmeTime {
public:
    SMmeZoneNotifyEventValue8 m_0;
};

class CMmeUOps {
public:
    SMmeZoneNotifyEventValue8 m_0;
};

CGMmeZoneController::CGMmeZoneController(void *value1, int value2)
{
    m_4 = value1;
    m_8 = value2;
}

CGMmeZoneController::~CGMmeZoneController()
{
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CMmePlayState &mmePlayState)
{
    m_4 = 4;
    m_8 = mmePlayState.m_0;
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CMmeTime &mmeTime)
{
    m_4 = 1;
    m_8 = mmeTime.m_0;
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CMmeUOps &mmeUOps)
{
    m_4 = 1006;
    m_8 = mmeUOps.m_0;
}

CGMmeZoneNotifyEvent::CGMmeZoneNotifyEvent(const CMmePlayWarning &mmePlayWarning)
{
    m_4 = 50;
    m_8 = mmePlayWarning.m_0;
}

CGMmeZoneNotifyEvent::~CGMmeZoneNotifyEvent()
{
}
