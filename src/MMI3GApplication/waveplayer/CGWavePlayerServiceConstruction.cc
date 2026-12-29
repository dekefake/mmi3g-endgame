/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV29CWaveJobIndexMapEventReceiver=0x095557d4 _ZN16CHBEventReceiverD2Ev=0x080757a0 _ZN29CWaveJobIndexMapEventReceiverD1Ev=0x085486dc _ZN29CWaveJobIndexMapEventReceiverD0Ev=0x085486fc _ZdlPv=0x0807e414 _ZN29CWaveJobIndexMapEventReceiverD2Ev=0x0854859c _ZTV19CGWavePlayerService=0x09555788 _ZN18CGTmcEventCodeListD1Ev=0x080624a4 _ZN22CWavePlayerServiceDataD1Ev=0x0854a784 _ZN16CMostEventClientD2Ev=0x08182f1c _ZN19CGWavePlayerServiceD0Ev=0x0854a7b0 */

#pragma interface

class CGTmcEventCodeList {
public:
    ~CGTmcEventCodeList();

    int m_0;
};

class CMostEventClient {
public:
    virtual ~CMostEventClient();

    int m_4[4];
};

class CWavePlayerServiceData {
public:
    ~CWavePlayerServiceData();

    int m_0;
};

class CGWavePlayerService : public CMostEventClient {
public:
    virtual ~CGWavePlayerService();

    CWavePlayerServiceData m_20;
    int m_24[56];
    CGTmcEventCodeList m_248;
};

class CHBEventReceiver {
public:
    virtual ~CHBEventReceiver();
};

class CWaveJobIndexMapEventReceiver : public CHBEventReceiver {
public:
    virtual ~CWaveJobIndexMapEventReceiver();
};

CWaveJobIndexMapEventReceiver::~CWaveJobIndexMapEventReceiver()
{
}

CGWavePlayerService::~CGWavePlayerService()
{
}
