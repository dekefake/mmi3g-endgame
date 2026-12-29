/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CASWDLCheckedSocketStreamC1EP14CCOMConnectioni=0x086be548 _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 _ZN14CCOMStringListC1ERKS_=0x0806c508 _ZN14CCOMStringListD1Ev=0x0804d4b0 */
#pragma interface
#include "CASWDLCheckedSocketStream.h"

enum ESwdlComResult { SwdlComResultNone };
CCOMStream &operator<<(CCOMStream &stream, const ESwdlComResult &result) __asm__("FUN_0852d0ea");
class CSwdlComUpdateState;
CCOMStream &operator<<(CCOMStream &stream, const CSwdlComUpdateState &state) __asm__("FUN_086b3a0a");
class CSwdlComEnumC;
CCOMStream &operator<<(CCOMStream &stream, const CSwdlComEnumC &value) __asm__("FUN_086ba368");
class CSwdlComEnumD;
CCOMStream &operator<<(CCOMStream &stream, const CSwdlComEnumD &value) __asm__("FUN_086ba2f0");
class CSwdlComStructB;
CCOMStream &operator<<(CCOMStream &stream, const CSwdlComStructB &value) __asm__("FUN_087254c4");

enum ECSPHSwdlProgressCOMProxyMessageId {
    MsgReply0 = 0,
    MsgReply1 = 1,
    MsgUpdate0 = 0xc0000000,
    MsgUpdate2 = 0xc0000002,
    MsgUpdate4 = 0xc0000004,
    MsgUpdate5 = 0xc0000005,
    MsgUpdate3 = 0xc0000003,
};
CCOMStream &operator<<(CCOMStream &stream, const ECSPHSwdlProgressCOMProxyMessageId &id) __asm__("FUN_086ba2d2");

class CSPHSwdlProgressCOMProxyBroker {
public:
    virtual ~CSPHSwdlProgressCOMProxyBroker();
private:
    int m_4[6];
};

class CSPHSwdlProgressCOMProxy : public CSPHSwdlProgressCOMProxyBroker, public CCOMPeer {
public:
    void sendReply0(ESwdlComResult result) __asm__("FUN_086ba858");
    void sendReply1(ESwdlComResult result) __asm__("FUN_086ba8dc");
    void sendUpdate0(const CSwdlComStructB &value, const CSwdlComUpdateState &state) __asm__("FUN_086ba960");
    void sendUpdate2(const CSwdlComEnumC &value, const CSwdlComUpdateState &state) __asm__("FUN_086ba9fc");
    void sendUpdate4(const CSwdlComEnumD &value, const CSwdlComUpdateState &state) __asm__("FUN_086baa98");
    void sendUpdate5(const CCOMStringList &list, const CSwdlComUpdateState &state) __asm__("FUN_086badfc");
    void sendUpdate3(const CCOMStringList &list, const CSwdlComUpdateState &state) __asm__("FUN_086baeb0");
};

void CSPHSwdlProgressCOMProxy::sendReply0(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply0 << result;
        message.send(0);
    }
}

void CSPHSwdlProgressCOMProxy::sendReply1(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply1 << result;
        message.send(0);
    }
}

void CSPHSwdlProgressCOMProxy::sendUpdate0(const CSwdlComStructB &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate0 << state << value;
        message.send(0);
    }
}

void CSPHSwdlProgressCOMProxy::sendUpdate2(const CSwdlComEnumC &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate2 << state << value;
        message.send(0);
    }
}

void CSPHSwdlProgressCOMProxy::sendUpdate4(const CSwdlComEnumD &value, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate4 << state << value;
        message.send(0);
    }
}

void CSPHSwdlProgressCOMProxy::sendUpdate5(const CCOMStringList &list, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate5 << state << list;
        message.send(0);
    }
}

void CSPHSwdlProgressCOMProxy::sendUpdate3(const CCOMStringList &list, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate3 << state << list;
        message.send(0);
    }
}
