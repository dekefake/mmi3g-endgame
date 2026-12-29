/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb -fno-optimize-sibling-calls */
/* asmtree-syms: _ZN16CUnsignedIntListC1Ev=0x08073e7c _ZN12CMostPayloadC1Ev=0x0807dd08 _ZN11CHBByteListC1Ev=0x08085636 _ZN19CTmcMessageRequestsC1Ev=0x080d3984 _ZN14CTmcDataAnswerC1Ei=0x080f0dc4 _ZN9CKeyEventC1Ei=0x08707560 _ZN12CHBErrorDataC1Ev=0x08c7aa10 _ZN35CSGErrorMemoryCtrlNotificationEventC1Ei=0x0902d128 _ZN29CSGPersistencyAdminClientBaseC1Ei=0x0902f8dc _ZN28CSPHNavDiagInfoResponseEventC1Ei=0x09069ea4 _ZN28CSPHTmcEngineeringClientBaseC1Ei=0x0906cb90 */
class CTmcMessageRequests {
public:
    CTmcMessageRequests();
};

class CTmcDataAnswer {
public:
    CTmcDataAnswer(int value);

    int m_pad;
    CTmcMessageRequests m_tmcMessageRequests;
};

class CMostPayload {
public:
    CMostPayload();
};

class CKeyEvent {
public:
    CKeyEvent(int value);

    int m_pad;
    CMostPayload m_mostPayload;
};

class CHBErrorData {
public:
    CHBErrorData();
};

class CSGErrorMemoryCtrlNotificationEvent {
public:
    CSGErrorMemoryCtrlNotificationEvent(int value);

    int m_pad;
    CHBErrorData m_errorData;
};

class CSGPersistencyAdminClientBase {
public:
    CSGPersistencyAdminClientBase(int value);

    int m_pad;
    CHBErrorData m_errorData;
};

class CHBByteList {
public:
    CHBByteList();
};

class CSPHNavDiagInfoResponseEvent {
public:
    CSPHNavDiagInfoResponseEvent(int value);

    int m_pad[2];
    CHBByteList m_byteList;
};

class CUnsignedIntList {
public:
    CUnsignedIntList();
};

class CSPHTmcEngineeringClientBase {
public:
    CSPHTmcEngineeringClientBase(int value);

    int m_pad[3];
    CUnsignedIntList m_unsignedIntList;
};

int handle(int, CTmcDataAnswer *) __asm__("FUN_080f0d44");
int handle2(int, CKeyEvent *) __asm__("FUN_0870752c");
int handle3(int, CSGErrorMemoryCtrlNotificationEvent *) __asm__("FUN_0902d0f4");
int handle4(int, CSGPersistencyAdminClientBase *) __asm__("FUN_0902f88c");
int handle5(int, CSPHNavDiagInfoResponseEvent *) __asm__("FUN_09069e24");
int handle6(int, CSPHTmcEngineeringClientBase *) __asm__("FUN_0906cb10");

CTmcDataAnswer::CTmcDataAnswer(int value)
{
    handle(value, this);
}

CKeyEvent::CKeyEvent(int value)
{
    handle2(value, this);
}

CSGErrorMemoryCtrlNotificationEvent::CSGErrorMemoryCtrlNotificationEvent(int value)
{
    handle3(value, this);
}

CSGPersistencyAdminClientBase::CSGPersistencyAdminClientBase(int value)
{
    handle4(value, this);
}

CSPHNavDiagInfoResponseEvent::CSPHNavDiagInfoResponseEvent(int value)
{
    handle5(value, this);
}

CSPHTmcEngineeringClientBase::CSPHTmcEngineeringClientBase(int value)
{
    handle6(value, this);
}
