/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CASWDLCheckedSocketStreamC1EP14CCOMConnectioni=0x086be548 _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 */
#include "CHBString.h"

class CCOMConnection;

class CSwdlFlashStateBase {
public:
    CSwdlFlashStateBase &operator=(const CSwdlFlashStateBase &other)
    {
        m_value = other.m_value;
        m_flag = other.m_flag;
        return *this;
    }

    int m_value;
    signed char m_flag;
};

class CSwdlFlashState : public CSwdlFlashStateBase {
public:
    CSwdlFlashState &operator=(CSwdlFlashState &swdlFlashState) __asm__("FUN_0861cbb4");

    CHBString m_string;
};

class CCOMPeer {
public:
    CCOMConnection *connection() __asm__("FUN_086bd118");
};

class CSPSwdlDevCtrlCOMProxy {
public:
    void send(CHBString *string) __asm__("FUN_086b5838");
    void send2(CHBString *string) __asm__("FUN_086b59d4");

    int m_pad[7];
    CCOMPeer m_comPeer;
    CHBString m_string;
};

class CSwdlCheckedSocket {
public:
    void send(int) __asm__("FUN_086be980");
};

class CASWDLCheckedSocketStream : public CSwdlCheckedSocket {
public:
    CASWDLCheckedSocketStream(CCOMConnection *, int);
    ~CASWDLCheckedSocketStream();

    int m_pad;
};

class CHBOutputStream {
public:
};

class CCOMStream : public CHBOutputStream {
public:
    int m_pad[10];
};

class CSwdlModuleStateData {
public:
    CSwdlModuleStateData &operator=(CSwdlModuleStateData &swdlModuleStateData) __asm__("FUN_0907b414");

    CHBString m_string;
    signed char m_flag;
};

class CSwdlVersionInfoData {
public:
    CSwdlVersionInfoData &operator=(CSwdlVersionInfoData &swdlVersionInfoData) __asm__("FUN_0907b530");

    CHBString m_string;
    short m_value;
};

CHBOutputStream &operator<<(CHBOutputStream &, CHBString &) __asm__("FUN_08077954");
CCOMStream &operator<<(CCOMStream &, const int &) __asm__("FUN_086b3a46");

CSwdlFlashState &CSwdlFlashState::operator=(CSwdlFlashState &swdlFlashState)
{
    CSwdlFlashStateBase::operator=(swdlFlashState);
    m_string = swdlFlashState.m_string;
    return *this;
}

void CSPSwdlDevCtrlCOMProxy::send(CHBString *string)
{
    CCOMConnection *connection2 = m_comPeer.connection();
    if (connection2) {
        CASWDLCheckedSocketStream swdlCheckedSocketStream(connection2, 0);
        CCOMStream comStream;
        comStream << m_string;
        int value = 0x80000007;
        comStream << value << *string;
        swdlCheckedSocketStream.send(0);
    }
}

void CSPSwdlDevCtrlCOMProxy::send2(CHBString *string)
{
    CCOMConnection *connection2 = m_comPeer.connection();
    if (connection2) {
        CASWDLCheckedSocketStream swdlCheckedSocketStream(connection2, 0);
        CCOMStream comStream;
        comStream << m_string;
        int value = 0x8000000A;
        comStream << value << *string;
        swdlCheckedSocketStream.send(0);
    }
}

CSwdlModuleStateData &CSwdlModuleStateData::operator=(CSwdlModuleStateData &swdlModuleStateData)
{
    if (&swdlModuleStateData != this) {
        m_string = swdlModuleStateData.m_string;
        m_flag = swdlModuleStateData.m_flag;
    }
    return *this;
}

CSwdlVersionInfoData &CSwdlVersionInfoData::operator=(CSwdlVersionInfoData &swdlVersionInfoData)
{
    if (&swdlVersionInfoData != this) {
        m_string = swdlVersionInfoData.m_string;
        m_value = swdlVersionInfoData.m_value;
    }
    return *this;
}
