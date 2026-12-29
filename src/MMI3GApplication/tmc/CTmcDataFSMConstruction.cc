/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop */
/* asmtree-syms: _ZTV21ITmcDataActionHandler=0x093e50a4 _ZN21ITmcDataActionHandlerD1Ev=0x080e56a8 _ZN21ITmcDataActionHandlerD0Ev=0x080e56c4 _ZdlPv=0x0807e414 _ZTV11CTmcDataFSM=0x093e5144 _ZN24CTmcDataFSMEventListenerD2Ev=0x080e5a8c _ZN11CTmcDataFSMD1Ev=0x080e5ae4 _ZN11CTmcDataFSMD0Ev=0x080e5aac */

#pragma interface

class CTmcDataFSMEventListener {
public:
    virtual ~CTmcDataFSMEventListener();
};

class CTmcDataFSM : public CTmcDataFSMEventListener {
public:
    virtual ~CTmcDataFSM();
};

class CTmcDataFSMEvent {
public:
    static void removeReceiver(CTmcDataFSM *receiver) __asm__("FUN_080e5764");
};

class ITmcDataActionHandler {
public:
    virtual ~ITmcDataActionHandler();

    int m_4;
};

ITmcDataActionHandler::~ITmcDataActionHandler()
{
    m_4 = 0;
}

CTmcDataFSM::~CTmcDataFSM()
{
    CTmcDataFSMEvent::removeReceiver(this);
}
