/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN8CIntListD2Ev=0x080728e0 _ZN12CChannelListD2Ev=0x0808588c _ZN12CCOMByteListC1ERS_=0x08085a24 _ZN20CPersistenceIntArrayC1ERS_=0x0831b288 _ZN25CASWDLCheckedSocketStreamC1EP14CCOMConnectioni=0x086be548 _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 */
#include "CHBString.h"

class CCOMByteList;
class CCOMConnection;
class CPersistenceIntArray;

class CCOMPeer {
public:
    CCOMConnection *connection() __asm__("FUN_086bd118");
};

class CSPHSwdlDeviceInfoCOMProxy {
public:
    void send(CHBString *string, CHBString *string2) __asm__("FUN_086bc46c");
    void send2(CPersistenceIntArray *persistenceIntArray, CCOMByteList *comByteList) __asm__("FUN_086bc7e4");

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

class CCOMNumberList {
public:
    CCOMStream &write(CCOMStream &) __asm__("FUN_0832de64");
};

class CIntList : public CCOMNumberList {
public:
    ~CIntList();
};

class CPersistenceIntArray : public CIntList {
public:
    CPersistenceIntArray(CPersistenceIntArray &);

    int m_pad[4];
};

class CChannelList {
public:
    ~CChannelList();
};

class CCOMByteList : public CChannelList {
public:
    CCOMByteList(CCOMByteList &);
    CCOMStream &write(CCOMStream &) __asm__("FUN_0808c4d8");

    int m_pad[4];
};

CHBOutputStream &operator<<(CHBOutputStream &, CHBString &) __asm__("FUN_08077954");
CCOMStream &operator<<(CCOMStream &, const int &) __asm__("FUN_086bb16e");

void CSPHSwdlDeviceInfoCOMProxy::send(CHBString *string, CHBString *string2)
{
    CCOMConnection *connection2 = m_comPeer.connection();
    if (connection2) {
        CASWDLCheckedSocketStream swdlCheckedSocketStream(connection2, 0);
        CCOMStream comStream;
        comStream << m_string;
        int value = 0x8000000B;
        comStream << value << *string << *string2;
        swdlCheckedSocketStream.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::send2(CPersistenceIntArray *persistenceIntArray, CCOMByteList *comByteList)
{
    CCOMConnection *connection2 = m_comPeer.connection();
    if (connection2) {
        CASWDLCheckedSocketStream swdlCheckedSocketStream(connection2, 0);
        CCOMStream comStream;
        comStream << m_string;
        int value = 0x8000000A;
        CCOMStream *comStream2 = &(comStream << value);
        {
            CPersistenceIntArray persistenceIntArray2(*persistenceIntArray);
            CCOMStream *write2 = &persistenceIntArray2.write(*comStream2);
            CCOMByteList comByteList2(*comByteList);
            comByteList2.write(*write2);
        }
        swdlCheckedSocketStream.send(0);
    }
}
