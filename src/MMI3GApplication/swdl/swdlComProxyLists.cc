/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CASWDLCheckedSocketStreamC1EP14CCOMConnectioni=0x086be548 _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 _ZN11CHBPairListC1ERKS_=0x0806c508 _ZN11CHBPairListD1Ev=0x0804d4b0 _ZN13CHBStringListC1ERKS_=0x0831b288 _ZN13CHBStringListD1Ev=0x080728e0 */

#include "CHBString.h"

class CCOMConnection;

class CCOMPeer
{
public:
    CCOMConnection *connection() __asm__("FUN_086bd118");
    int m_0;
};

class CHBOutputStream
{
public:
    int writeString(const CHBString &text) __asm__("FUN_08077954");
    int m_0[10];
};

class CASWDLCheckedSocketStream
{
public:
    CASWDLCheckedSocketStream(CCOMConnection *connection, int flags);
    ~CASWDLCheckedSocketStream();
    void send(int flags) __asm__("FUN_086be980");
    int m_0;
    CHBOutputStream m_stream;
};

class CHBPairList
{
public:
    CHBPairList(const CHBPairList &other);
    ~CHBPairList();
    CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0806c720");
    int m_0[4];
};

class CHBStringList
{
public:
    CHBStringList(const CHBStringList &other);
    ~CHBStringList();
    CHBOutputStream &write(CHBOutputStream &stream) const __asm__("FUN_0832de64");
    int m_0[4];
};

CHBOutputStream &writeLoggingId(CHBOutputStream &stream, const int &id) __asm__("FUN_086b60fa");
CHBOutputStream &writeDeviceInfoId(CHBOutputStream &stream, const int &id) __asm__("FUN_086bb16e");

static inline CHBOutputStream &writePairs(CHBOutputStream &stream, CHBPairList pairs)
{
    return pairs.write(stream);
}

static inline CHBOutputStream &writeNames(CHBOutputStream &stream, CHBStringList names)
{
    return names.write(stream);
}

class CSPHSwdlLoggingCOMProxy
{
public:
    void sendLists(const CHBPairList &pairs, const CHBStringList &names) __asm__("FUN_086b6c9c");
    int m_0[7];
    CCOMPeer m_peer;
    CHBString m_name;
};

class CSPHSwdlDeviceInfoCOMProxy
{
public:
    void sendLists(const CHBPairList &pairs, const CHBStringList &names) __asm__("FUN_086bc710");
    int m_0[7];
    CCOMPeer m_peer;
    CHBString m_name;
};

void CSPHSwdlLoggingCOMProxy::sendLists(const CHBPairList &pairs, const CHBStringList &names)
{
    CCOMConnection *connection = m_peer.connection();
    if (connection) {
        CASWDLCheckedSocketStream socket(connection, 0);
        socket.m_stream.writeString(m_name);
        writeNames(writePairs(writeLoggingId(socket.m_stream, -2147483647 - 1), pairs), names);
        socket.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendLists(const CHBPairList &pairs, const CHBStringList &names)
{
    CCOMConnection *connection = m_peer.connection();
    if (connection) {
        CASWDLCheckedSocketStream socket(connection, 0);
        socket.m_stream.writeString(m_name);
        writeNames(writePairs(writeDeviceInfoId(socket.m_stream, -2147483647 - 1), pairs), names);
        socket.send(0);
    }
}
