/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CASWDLCheckedSocketStreamC1EP14CCOMConnectioni=0x086be548 _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 */
#pragma interface
#include "CASWDLCheckedSocketStream.h"

enum ESwdlComResult { SwdlComResultNone };
CCOMStream &operator<<(CCOMStream &stream, const ESwdlComResult &result) __asm__("FUN_0852d0ea");
CCOMStream &operator<<(CCOMStream &stream, const short &value) __asm__("FUN_0805e9ba");

enum ECSPHSwdlLoggingCOMProxyMessageId {
    MsgReply1 = 1,
    MsgReply0 = 0,
    MsgReply2 = 2,
    MsgReply3 = 3,
    MsgReply4 = 4,
    MsgReply5 = 5,
    MsgRequest1 = 0x80000001,
};
CCOMStream &operator<<(CCOMStream &stream, const ECSPHSwdlLoggingCOMProxyMessageId &id) __asm__("FUN_086b60fa");

class CSPHSwdlLoggingCOMProxyBroker {
public:
    virtual ~CSPHSwdlLoggingCOMProxyBroker();
private:
    int m_4[6];
};

class CSPHSwdlLoggingCOMProxy : public CSPHSwdlLoggingCOMProxyBroker, public CCOMPeer {
public:
    void sendReply1(ESwdlComResult result) __asm__("FUN_086b6634");
    void sendReply0(ESwdlComResult result) __asm__("FUN_086b66b8");
    void sendReply2(ESwdlComResult result) __asm__("FUN_086b673c");
    void sendReply3(ESwdlComResult result) __asm__("FUN_086b67c0");
    void sendReply4(ESwdlComResult result) __asm__("FUN_086b6844");
    void sendReply5(ESwdlComResult result) __asm__("FUN_086b68c8");
    void sendRequest1(short value) __asm__("FUN_086b694c");
};

void CSPHSwdlLoggingCOMProxy::sendReply1(ESwdlComResult result)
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

void CSPHSwdlLoggingCOMProxy::sendReply0(ESwdlComResult result)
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

void CSPHSwdlLoggingCOMProxy::sendReply2(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply2 << result;
        message.send(0);
    }
}

void CSPHSwdlLoggingCOMProxy::sendReply3(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply3 << result;
        message.send(0);
    }
}

void CSPHSwdlLoggingCOMProxy::sendReply4(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply4 << result;
        message.send(0);
    }
}

void CSPHSwdlLoggingCOMProxy::sendReply5(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply5 << result;
        message.send(0);
    }
}

void CSPHSwdlLoggingCOMProxy::sendRequest1(short value)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest1 << value;
        message.send(0);
    }
}
