/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV23CWavePlayerServiceEvent=0x09719d6c _ZN10CEventBaseD2Ev=0x085236ec _ZN23CWavePlayerServiceEventD1Ev=0x089b9614 _ZN23CWavePlayerServiceEventD0Ev=0x089b9634 _ZdlPv=0x0807e414 _ZTV18CWavePlayerService=0x09719d7c _ZN35CPersistencySysCtrlClientDataMapperD2Ev=0x085237d8 _ZN18CWavePlayerServiceD1Ev=0x089b96f8 _ZN18CWavePlayerServiceD0Ev=0x089b972c */

#pragma interface

class CEventBase {
public:
    virtual ~CEventBase();
};

class CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CPersistencySysCtrlClientDataMapper();

    int m_4[5];
};

class CWavePlayerServiceEvent : public CEventBase {
public:
    virtual ~CWavePlayerServiceEvent();
};

class CWavePlayerService : public CPersistencySysCtrlClientDataMapper {
public:
    virtual ~CWavePlayerService();

    int m_24;
    CWavePlayerServiceEvent m_28;
};

CWavePlayerServiceEvent::~CWavePlayerServiceEvent()
{
}

CWavePlayerService::~CWavePlayerService()
{
    m_24 = 0;
}
