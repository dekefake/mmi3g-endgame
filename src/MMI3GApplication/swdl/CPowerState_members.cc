/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CASWDLCheckedSocketStreamC1EP14CCOMConnectioni=0x086be548 _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 */
#include "CHBString.h"

class CCOMConnection;

class CCOMPeer {
public:
    CCOMConnection *connection() __asm__("FUN_086bd118");
};

class CSPHSwdlSelectionCOMProxy {
public:
    void send(CHBString *string) __asm__("FUN_086b8f0c");
    void send2() __asm__("FUN_086b9560");
    void send3() __asm__("FUN_086b95d8");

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

CHBOutputStream &operator<<(CHBOutputStream &, CHBString &) __asm__("FUN_08077954");
CCOMStream &operator<<(CCOMStream &, const int &) __asm__("FUN_086b6e76");

void CSPHSwdlSelectionCOMProxy::send(CHBString *string)
{
    CCOMConnection *connection2 = m_comPeer.connection();
    if (connection2) {
        CASWDLCheckedSocketStream swdlCheckedSocketStream(connection2, 0);
        CCOMStream comStream;
        comStream << m_string;
        int value = 0x80000009;
        comStream << value << *string;
        swdlCheckedSocketStream.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::send2()
{
    CCOMConnection *connection2 = m_comPeer.connection();
    if (connection2) {
        CASWDLCheckedSocketStream swdlCheckedSocketStream(connection2, 0);
        CCOMStream comStream;
        comStream << m_string;
        int value = 0x8000000F;
        comStream << value;
        swdlCheckedSocketStream.send(0);
    }
}

void CSPHSwdlSelectionCOMProxy::send3()
{
    CCOMConnection *connection2 = m_comPeer.connection();
    if (connection2) {
        CASWDLCheckedSocketStream swdlCheckedSocketStream(connection2, 0);
        CCOMStream comStream;
        comStream << m_string;
        int value = 0x80000010;
        comStream << value;
        swdlCheckedSocketStream.send(0);
    }
}
