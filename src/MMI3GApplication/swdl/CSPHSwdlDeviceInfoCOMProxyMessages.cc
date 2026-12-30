/* cflags: -gcc=3.4 -Os -fdelayed-branch -fno-crossjumping -fno-exceptions -fno-rtti -fno-strict-aliasing -fno-rerun-cse-after-loop -Isrc/MMI3GApplication/hb */
/* asmtree-syms: _ZN25CASWDLCheckedSocketStreamC1EP14CCOMConnectioni=0x086be548 _ZN25CASWDLCheckedSocketStreamD1Ev=0x086be5a4 _ZN14CCOMStringListC1ERKS_=0x0806c508 _ZN14CCOMStringListD1Ev=0x0804d4b0 _ZN14CCOMNumberListC1ERKS_=0x0831b288 _ZN14CCOMNumberListD1Ev=0x080728e0 _ZN15CCOMVersionListC1ERKS_=0x080bbb08 _ZN15CCOMVersionListD1Ev=0x0804d504 */
#pragma interface
#include "CASWDLCheckedSocketStream.h"

enum ESwdlComResult { SwdlComResultNone };
CCOMStream &operator<<(CCOMStream &stream, const ESwdlComResult &result) __asm__("FUN_0852d0ea");
class CSwdlComUpdateState;
CCOMStream &operator<<(CCOMStream &stream, const CSwdlComUpdateState &state) __asm__("FUN_086b3a0a");

enum ECSPHSwdlDeviceInfoCOMProxyMessageId {
    MsgReply10 = 10,
    MsgReply11 = 11,
    MsgReply0 = 0,
    MsgReply1 = 1,
    MsgReply2 = 2,
    MsgReply14 = 14,
    MsgReply3 = 3,
    MsgReply4 = 4,
    MsgReply5 = 5,
    MsgReply6 = 6,
    MsgReply7 = 7,
    MsgReply8 = 8,
    MsgReply12 = 12,
    MsgReply9 = 9,
    MsgReply13 = 13,
    MsgReply15 = 15,
    MsgUpdate0 = 0xc0000000,
    MsgRequest3 = 0x80000003,
    MsgRequest4 = 0x80000004,
    MsgRequest8 = 0x80000008,
    MsgRequest7 = 0x80000007,
    MsgRequest6 = 0x80000006,
    MsgRequest5 = 0x80000005,
};
CCOMStream &operator<<(CCOMStream &stream, const ECSPHSwdlDeviceInfoCOMProxyMessageId &id) __asm__("FUN_086bb16e");

class CSPHSwdlDeviceInfoCOMProxyBroker {
public:
    virtual ~CSPHSwdlDeviceInfoCOMProxyBroker();
private:
    int m_4[6];
};

class CSPHSwdlDeviceInfoCOMProxy : public CSPHSwdlDeviceInfoCOMProxyBroker, public CCOMPeer {
public:
    void sendReply10(ESwdlComResult result) __asm__("FUN_086bb9b0");
    void sendReply11(ESwdlComResult result) __asm__("FUN_086bba34");
    void sendReply0(ESwdlComResult result) __asm__("FUN_086bbab8");
    void sendReply1(ESwdlComResult result) __asm__("FUN_086bbb3c");
    void sendReply2(ESwdlComResult result) __asm__("FUN_086bbbc0");
    void sendReply14(ESwdlComResult result) __asm__("FUN_086bbc44");
    void sendReply3(ESwdlComResult result) __asm__("FUN_086bbcc8");
    void sendReply4(ESwdlComResult result) __asm__("FUN_086bbd4c");
    void sendReply5(ESwdlComResult result) __asm__("FUN_086bbdd0");
    void sendReply6(ESwdlComResult result) __asm__("FUN_086bbe54");
    void sendReply7(ESwdlComResult result) __asm__("FUN_086bbed8");
    void sendReply8(ESwdlComResult result) __asm__("FUN_086bbf5c");
    void sendReply12(ESwdlComResult result) __asm__("FUN_086bbfe0");
    void sendReply9(ESwdlComResult result) __asm__("FUN_086bc064");
    void sendReply13(ESwdlComResult result) __asm__("FUN_086bc0e8");
    void sendReply15(ESwdlComResult result) __asm__("FUN_086bc16c");
    void sendUpdate0(const CHBString &text, const CSwdlComUpdateState &state) __asm__("FUN_086bc1f0");
    void sendRequest3(unsigned value) __asm__("FUN_086bc288");
    void sendRequest4(unsigned value) __asm__("FUN_086bc310");
    void sendRequest8(const CCOMStringList &list) __asm__("FUN_086bc500");
    void sendRequest7(const CCOMNumberList &list) __asm__("FUN_086bc66c");
    void sendRequest6(const CCOMVersionList &list) __asm__("FUN_086bc9bc");
    void sendRequest5(const CCOMVersionList &list) __asm__("FUN_086bca60");
};

void CSPHSwdlDeviceInfoCOMProxy::sendReply10(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply10 << result;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendReply11(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply11 << result;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendReply0(ESwdlComResult result)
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

void CSPHSwdlDeviceInfoCOMProxy::sendReply1(ESwdlComResult result)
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

void CSPHSwdlDeviceInfoCOMProxy::sendReply2(ESwdlComResult result)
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

void CSPHSwdlDeviceInfoCOMProxy::sendReply14(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply14 << result;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendReply3(ESwdlComResult result)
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

void CSPHSwdlDeviceInfoCOMProxy::sendReply4(ESwdlComResult result)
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

void CSPHSwdlDeviceInfoCOMProxy::sendReply5(ESwdlComResult result)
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

void CSPHSwdlDeviceInfoCOMProxy::sendReply6(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply6 << result;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendReply7(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply7 << result;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendReply8(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply8 << result;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendReply12(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply12 << result;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendReply9(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply9 << result;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendReply13(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply13 << result;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendReply15(ESwdlComResult result)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Reply);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgReply15 << result;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendUpdate0(const CHBString &text, const CSwdlComUpdateState &state)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgUpdate0 << state << text;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendRequest3(unsigned value)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest3 << value;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendRequest4(unsigned value)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest4 << value;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendRequest8(const CCOMStringList &list)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest8 << list;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendRequest7(const CCOMNumberList &list)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest7 << list;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendRequest6(const CCOMVersionList &list)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest6 << list;
        message.send(0);
    }
}

void CSPHSwdlDeviceInfoCOMProxy::sendRequest5(const CCOMVersionList &list)
{
    CCOMConnection *connection = this->connection();
    if (connection) {
        CASWDLCheckedSocketStream message(connection, CASWDLCheckedSocketStream::Request);
        CCOMStream &stream = message;
        stream << m_name;
        stream << MsgRequest5 << list;
        message.send(0);
    }
}
